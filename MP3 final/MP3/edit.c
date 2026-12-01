#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void edit(FILE*fptr,char*argv[])
{
    FILE*fp=fopen("temp.mp3","w");// Opens a temporary file to store the edited MP3 data
    if(fp==NULL)//checking file opening is successfull or not
    {
        printf("File opening failed\n");
        return ;
    }
    char arr[10];
    fread(arr,10,1,fptr);//read 10 byte header
    fwrite(arr,10,1,fp);//write 10 byte to the temporary array arr
    char tag[5];
    char flag[3];
    unsigned int size,size1;
    int found=0;
    do
    {
        fread(tag,1,4,fptr);//read the 4 byte tag//
        tag[4]=0;
        fread(&size,1,4,fptr);
        // Converts the size from big-endian to little-endian byte order
        size1=((size&0X000000FF)<<24)|((size&0X0000FF00)<<8)|((size&0X00FF0000)>>8)|((size&0XFF000000)>>24);
        char data[size1-1];
        fread(flag,1,3,fptr);//read the flag from the original file//
        fread(data,1,size1-1,fptr);//read the data//
        char tag_name[5];
        //compare the user given tag and proper tag if same copy into tag_name
        if(!(strcmp(argv[3],"-t")))
        {
            strcpy(tag_name,"TIT2");
        }
        else if (!(strcmp(argv[3],"-a")))
        {
            strcpy(tag_name,"TPE1");
        }
        else if(!(strcmp(argv[3],"-y")))
        {
            strcpy(tag_name,"TYER");
        }
        else if(!(strcmp(argv[3],"-A")))
        {
            strcpy(tag_name,"TALB");
        }
        else if(!(strcmp(argv[3],"-g")))
        {
            strcpy(tag_name,"TCON");
        }
        else if(!(strcmp(argv[3],"-c")))
        {
            strcpy(tag_name,"COMM");
        }
        else
        {
            printf("Invalid tag \n");
            return;
        }
        if(!(strcmp(tag_name,tag)))// Checks whether the current tag matches the requested tag
        {
            found++;
            fwrite(tag,1,4,fp);// Writes the frame identifier to the temporary file
            size1=strlen(argv[4])+1;// Calculates the new frame size
            // Converts the size from little-endian to big-endian 
            size=((size1&0X000000FF)<<24)|((size1&0X0000FF00)<<8)|((size1&0X00FF0000)>>8)|((size1&0XFF000000)>>24);
            char new_data[size1-1];
            strcpy(new_data,argv[4]);//copy the new data
            fwrite(&size,1,4,fp);//write the updated size
            fwrite(flag,1,3,fp);//write the flags
            fwrite(new_data,1,size1-1,fp);//write the updated data
            break;
        }
        else
        {// Copies the unchanged datas into the temporary file
           fwrite(tag,1,4,fp);
           fwrite(&size,1,4,fp);
           fwrite(flag,1,3,fp);
           fwrite(data,1,size1-1,fp); 
        }

    }
    while(found!=1);//Continues searching until the requested frame is found
    int ch;
    while((ch=fgetc(fptr))!=EOF)//copy the remaining data from orginal data
    {
        fputc(ch,fp);
    }
    printf("Editing is completed\n");
    fclose(fp);//close the tempoary file
    fclose(fptr);//close the original file
}