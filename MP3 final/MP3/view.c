#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void view(FILE *fptr)
{
fseek(fptr,10,SEEK_SET);//skip 10 bites of header and move to the tag data//
int count=0;
char tag[5];
unsigned int size,size1;;
while(count<6)//read 6 data from MP3 file//
{
fread(tag,1,4,fptr);//read 4 byte tag from the file
tag[4]=0;// Adds the null character to make the tag a string
fread(&size,1,4,fptr);//read 4 byte size//
// Converts the frame size from big-endian to little-endian byte order
size1=((size&0X000000FF)<<24)|((size&0X0000FF00)<<8)|((size&0X00FF0000)>>8)|((size&0XFF000000)>>24);

fseek(fptr,3,SEEK_CUR);//Skips the 3-byte frame flags
char data[size1];
fread(data,1,size1-1,fptr);//read the frame content
data[size1-1] = 0;
if(!(strcmp(tag,"TIT2")))//compare the tag with "TIT2"
{
    printf("Title:%s\n",data);//Displays the song title
}
else if(!(strcmp(tag,"TPE1")))//compare the tag with "TPE1"
{
    printf("Artist:%s\n",data);//Displays the artist name
}
else if(!(strcmp(tag,"TALB")))//compare the tag with "TALB"
{
    printf("Album:%s\n",data);//Displays the album name
}
else if(!(strcmp(tag,"TYER")))//compare the tag with "TYER"
{
    printf("Year:%s\n",data);//Displays the year
}
else if(!(strcmp(tag,"TCON")))//compare the tag with "TCON"
{
    printf("Genre:%s\n",data);//Displays the music genre
}
else if(!(strcmp(tag,"COMM")))//compare the tag with "COMM"
{
    printf("Comment:%s\n",data);// Displays the comment
}
count++;
}

}