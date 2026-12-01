#include<stdio.h>
void help()
{
    printf("----------------MP3 TAG READER---------------\n\n");
    printf("1.View information\n");
    printf("   ./a.out  -v  file_name\n");
    printf("2.Edit informations:\n");
    printf("   ./a.out  -e  file_name  choice  \"new_value\"\n");
    printf("Available choices to edit:\n");
    printf("    -t Title\n");  // Option to edit the title
    printf("    -a Artist\n");  // Option to edit the artist name
    printf("    -y Year\n");  // Option to edit the release year
    printf("    -A Album\n");  // Option to edit the album name
    printf("    -g Genre\n");  // Option to edit the music genre
    printf("    -c Comment\n");  // Option to edit the comment


    
}