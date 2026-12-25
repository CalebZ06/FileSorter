#pragma once

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <dirent.h>
#include <stdlib.h>

#include <Windows.h> // Remove this

#include "cfile.h"

char* FindExtension(char *filename)
{
    // This will hold the last characters after a the last '.'
    static char fileExt[5]; 
    char* ptr = strrchr(filename, '.'); // Points to last location of '.'
    strcpy(fileExt,ptr + 1); // copies last 3 characters into fileExt

    return fileExt;
}

int copyFile(const char *src, const char *dst)
{
    FILE *Src = fopen(src,"rb");
    FILE *Dst = fopen(dst,"wb");

    if (!Src) 
    {
        printf("\nError Opening File, SOURCE: %s",src);
        fclose(Src);
        return 1;
    }
    if (!Dst) 
    {
        printf("\nError Opening File, DESTINATION: %s",dst);
        fclose(Dst);
        return 1;
    }

    char buffer[4096]; // 4096

    // Code for transcript
    FILE* transcript;
    //transcript = fopen("transcript.txt", "w");
    //getchar();

    size_t n;

    while ((n = fread(buffer,1,sizeof(buffer),Src)) > 0) // n stores amount of bytes read. Data of Scr is copied to buffer
    {

        fwrite(buffer, 1, n, Dst); // The buffer is then written to Scr

        //Remove this code
        printf("%s\n",buffer); // Remove this
        fprintf(transcript,buffer);
        //Sleep(100);
    }

    //fclose(transcript);

    fclose(Src); // Close directory
    fclose(Dst); // Close directory

    getchar();

    return 0;
}

int FileHandler(const char* Filename, const directory_info_t* info) // const char is needed to ensure path is not altered.
{
    char *ext = FindExtension(Filename); // Arrays can only be allocated at compile time, therefore, a pointer is necessary which will be destroyed at next function call
    char SourcePath[250];
    char FinalPath[250];

    if (strcmp(ext,"exe") == 0)
    {
        snprintf(SourcePath,sizeof(SourcePath),"%s/%s", info->downloadsPath, Filename);
        snprintf(FinalPath, sizeof(FinalPath), "%s/%s", info->executablesPath, Filename);

        copyFile(SourcePath,FinalPath);

        return 1;
    }
    if (strcmp(ext,"docx") == 0)
    {
        snprintf(SourcePath,sizeof(SourcePath),"%s/%s", info->downloadsPath, Filename);
        snprintf(FinalPath, sizeof(FinalPath), "%s/%s", info->documentsPath, Filename);

        copyFile(SourcePath, FinalPath);

        return 1;
    }
    if(strcmp(ext,"pdf") == 0)
    {
        snprintf(SourcePath,sizeof(SourcePath),"%s/%s", info->downloadsPath, Filename);
        snprintf(FinalPath, sizeof(FinalPath), "%s/%s", info->pdfPath, Filename);

        copyFile(SourcePath, FinalPath);

        return 1;
    }
    
    return 0;
}

int addressContents(const char* currDirectory) // Function to return contents of current directory. Params: current directory
{
    // Read each entry from char currDirectory, use readdir to step through each item to print name printf("%s",entry->d_name) 

    DIR *openDir = opendir(currDirectory);
    struct dirent *entry; // file entry

    if (openDir == NULL)
    {
        printf("Unable to open Directory: %s", currDirectory);
        return 1;
    }

    while ((entry = readdir(openDir)) != NULL)
    {
        printf("%s\n",entry->d_name);
    }
    return 0;
}
int readFile(dirent* entry)
{
    return 1;
}