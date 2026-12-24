// STATUS: MATCH
// DOES: [Config] Converts one of the words binary, text, memory, all or both to its number (2, 1, 4, 7, 7); 7 for any other word.
// FLAGS: /O2 /Gy /MD
// FUNCTION: 006332c0
#include <string.h>
int __cdecl ParseType(const char* s) {
int r = 7; if (!_stricmp(s, "binary")) r = 2; else if (!_stricmp(s, "text")) r = 1; else if (!_stricmp(s, "memory")) r = 4; else if (!_stricmp(s, "all")) r = 7; else if (!_stricmp(s, "both")) r = 7; return r;
}
