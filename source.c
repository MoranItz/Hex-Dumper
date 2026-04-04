#include <stdio.h>
#include <ctype.h>

#define PATH_MAX 255
#define READ_SIZE 8



int main() 
{
	FILE* fptr;
	char* buffer[PATH_MAX];
	char fdata[READ_SIZE];
	// Get a file path from the user
	//printf("Enter a file path: ");
	//fgets(buffer, PATH_MAX, stdin);

	//Opening file in read binary mode
	if (fopen_s(&fptr, "C:\\Users\\adren\\Desktop\\shalom.txt", "rb") != 0) {
		printf("Error opening file.\n");
		return 1;
	}

	while (fgets(fdata, READ_SIZE, fptr) != NULL) {
		char* tempData[READ_SIZE];
		for (int i = 0; i < strlen(fdata); i++) {
			printf("%02x ", (unsigned char)fdata[i]);
		}
		printf(" | ");
		for (int i = 0; i < strlen(fdata); i++) {
			printf("%c", isprint((unsigned char)fdata[i]) ? fdata[i] : '.');
		}
		printf("\n");
	}

	fclose(fptr);
	return 0;
}