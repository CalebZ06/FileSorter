#pragma once

typedef struct {
    char* downloadsPath;
    char* executablesPath;
    char* documentsPath;
    char* pdfPath;
} directory_info_t;

char* FindExtension(char *filename);
/*
    returns a pointer to the first character of the file extension
*/
int copyFile(const char *src, const char *dst);
/*
    Copies file from source to destination
*/

int FileHandler(const char* Filename, const directory_info_t* info);
/*
    Copies file to correct folder based on file extension type
*/
int delFile(const char* Filename);
/*
    Move file to delete folder. File added to this folder will be logged and after 30 days it will be deleted.
*/
int addressContents(const char* currDirectory);
/*
    Print the contents of a directory
*/