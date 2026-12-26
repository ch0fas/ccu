#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

// Quick-CC is a simple script that compiles and runs a single C file, deleting previously compiled binary if it exists.
// Meant as a basic learning tool, but I may make it more robust in the future

// Deletes the existing binary file. gcc does it automatically but I like redundancy
void delete_binary(char* bin_name)
{
    char* deletion_command = (char*) malloc(256 * sizeof(char)); // It works like this for now but it takes up more memory than necessary if the name of the file is small. I will optimize it eventually
    sprintf(deletion_command, "rm %s", bin_name); // This "builds" the command that is going to be run
    system(deletion_command);
    free(deletion_command); // Probably unnecessary but the script may run indefinitely depending on the source file given, feels like a good thing to do
}

// Compiles the source file and runs the generated binary
void compile_run(char* source_file, char* bin_name)
{
    char* compilation_command = (char*) malloc(256 * sizeof(char));
    sprintf(compilation_command, "gcc %s -o %s", source_file, bin_name);
    system(compilation_command);
    free(compilation_command);

    // Now the same but for running the object file
    char* running_command = (char*) malloc(256 * sizeof(char));
    sprintf(running_command, "./%s", bin_name);
    system(running_command);
    free(running_command);
}

int main(int argc, char** argv)
{
    if (argc != 2)
    {
        printf("Usage: qcc <source_file.c>\n");
        return 1;
    }

    char* file_name = (char*) malloc(strlen(argv[1]) + 1 * sizeof(char));
    strcpy(file_name, argv[1]);
    strtok(file_name, "."); // This makes file_name be the name of the source file without the .c extension. Copied so that argv[1] is not changed, since we still need it for later

    if (access(strcat(file_name, ".o"), F_OK) == 0) // Checks if the binary file exists, and also makes it so that file_name includes the .o extension
    {
        // Old Binary already exists
        printf("Old Binary Found, creating new one\n");
        delete_binary(file_name);
        compile_run(argv[1], file_name);
    } else
    {
        // An old binary does not exist, so we only need to compile and run the program
        compile_run(argv[1], file_name);
    }

    free(file_name);
    return 0;
}