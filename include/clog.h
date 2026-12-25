#pragma once

typedef struct 
{
    int index; // Index of the entry
    double time; // Date logged
    char* Name[]; // Name of file

    bool isDeleted;
    double deleteTime;

} entry_info_t;

int LogNewFile();
/*
    Input a new entry file into loggerfile
*/

int LogExistingFile();
/*
    Edit existing entry in loggerfile
*/

int DelLog();
/*
    Delete logged entry in loggerfile
*/

entry_info_t* ReadLog();
/*
    Read the contents of a entry
*/