#include<stdio.h>
#include<string.h>
#include "view.h"
#include "edit.h"
#include "help.h"
int main(int argc,char*argv[])
{
    char str[3];
   char file_str[20];
    if(argc<=1)//check whether required no of arguments is there or not//
    {
        printf("Invalid number of arguments\n");
        printf("Enter \'./a.out -h\' to veiw the help menu\n");
        return 0;
    }
if(!(strcmp(argv[1],"-v")))//Checks whether the operation is view (-v)//
{
   if(argc!=3)//checking if there is exactly 3 arguments provided//
   {
        printf("Invalid number of arguments\n");
        printf("Enter \'./a.out -h\' to veiw the help menu\n");
        return 0;
   }
   strcpy(file_str,argv[2]);
   FILE*fptr=fopen(argv[2],"r");//open the specified file in read mode//
   if(fptr==NULL)//check whether file opening is succcessfull or not//
   {
    printf("File opening failed\n");
    return 0;
   }
   view(fptr);//calling view function//
   fclose(fptr);

}
else if(!(strcmp(argv[1],"-e")))//Checks whether the operation is view (-e)//
{
    if(argc!=5)//checking if there is exactly 5 arguments provided//
    {
        printf("Invalid number of arguments\n");
        printf("Enter \'./a.out -h\' to veiw the help menu\n");
        return 0;
    }
    FILE*fptr=fopen(argv[2],"r");
   if(fptr==NULL)
   {
    printf("File opening failed\n");
    return 0;
   }
   edit(fptr,argv);//calling edit function//
   remove(argv[2]);//delete the original file//
   rename("temp.mp3","sample.mp3");//rename the temporary file as sample.mp3//
   
}
else if(!(strcmp(argv[1],"-h")))//Checks whether the operation is view (-h)//
{
    if(argc!=2)//checking if there is exactly 2 arguments provided//
    {
        printf("Invalid number of arguments\n");
        printf("Enter \'./a.out -h\' to veiw the help menu\n");
    }
    else
    help();//calling the help function//
    return 0;
}
else //Executes when the operation is not -v, -e, or -h//
{
    printf("Invalid operation\n");
    printf("Enter \'./a.out -h\' to veiw the help menu\n");
    return 0;

}
   
}