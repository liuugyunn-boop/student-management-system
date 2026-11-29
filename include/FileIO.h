#ifndef FILEIO_H
#define FILEIO_H
#include "List.h"

void saveToFile(Node* head, const char* filename);
void loadFromFile(Node** head, const char* filename);

#endif