#include <stdio.h>
#include <stdlib.h>

#define LINE_LENGTH 1024

int main() {
  FILE *filePointer =
      fopen("repeated.txt", "r"); // fopen returns the pointer of repeated.txt
                                  // "r" opens the file in read mode
  char buffer[LINE_LENGTH]; // we need to create a buffer to hold the lines as
                            // we read them
  int lines = 0, words = 0;
  char lastChar = ' ';

  while (fgets(buffer, sizeof(buffer), filePointer) !=
         NULL) // This updates our buffer to the new line, as well as exiting
               // once it returns null. (Returns null if error or at EOF)
  {
    lines++; // add one to our lines

    for (size_t i = 0; buffer[i] != '\0';
         i++) { // '\0' is at the end of a string in c. No point in reading all
                // 1024 chars if not needed
      const char current = buffer[i];

      // write an if to decide if its a new word here
    }
  }

  return 0;
}
