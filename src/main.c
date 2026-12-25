#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <dirent.h>
#include <stdlib.h>

#include "cfile.h"

directory_info_t info = {"C:/Users/caleb/Downloads/Exes",
                        "C:/Users/caleb/OneDrive/Documents/Programming/CProjects/Sorter/SorterFolder/FEXE",
                        "C:/Users/caleb/OneDrive/Documents/Programming/CProjects/Sorter/SorterFolder/FDOC",
                        "C:/Users/caleb/OneDrive/Documents/Programming/CProjects/Sorter/SorterFolder/FPDF",};

int cmain()
{

    DIR *dir; // Pointer to a Directory
    struct dirent *entry; // dirent is the return type of the readdir function

    dir = opendir(info.downloadsPath); // Open Downloads Directory

    if (dir==NULL)
    {
        printf("Unable to find directory");
        return 1;
    }

    while ((entry = readdir(dir)) != NULL) // returns pointer to next entry
    {
        if (strcmp(entry->d_name,".") == 0 || strcmp(entry->d_name,"..") == 0) continue; // Move on to next cycle

        FileHandler(entry->d_name,&info);
    }

    return 0;
}
int main()
{
    char* buffer;

    buffer = _getcwd(NULL, 0);
    int a = addressContents(buffer);


    getchar();
    return 0;
}