#ifndef FILE_H
#define FILE_H

typedef struct DiaryEntry {
    char *datetime,            
         *content;           
    int wordCount;           
    struct DiaryEntry *next; 
} DiaryEntry;

/* ---------- File utilities ---------- */
int writeFile(const char *filename, const char *data, size_t dataSize);

int fileExists(const char *filename);       

long getFileSize(const char *filename);


/* ---------- Diary list/entry operations ---------- */
DiaryEntry *createEntry(const char *datetime, const char *content);

void addEntry(DiaryEntry **head, DiaryEntry *newEntry);     

void delEntry(DiaryEntry **head, const char *datetime);

int saveAllEntries(const DiaryEntry* head, const char* filename, const char* key);

DiaryEntry* loadAllEntries(const char* filename, const char* key);

void freeAllEntries(DiaryEntry *head);

char* getCurrentTimestamp(void);

/* Search function */
DiaryEntry* searchEntries(DiaryEntry* head, const char* searchTerm);

#endif 

