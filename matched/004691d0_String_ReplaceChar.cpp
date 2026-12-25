// STATUS: MATCH
// DOES: [Text] Replaces every occurrence of a character in a shared text by another one; copies the text first when others use it.
void __stdcall Str_CheckShared(char* p);

struct CStr {
    char* p;
    CStr* ReplaceChar(char from, char to);
};

// FUNCTION: 004691d0
CStr* CStr::ReplaceChar(char from, char to)
{
    if (*(int*)(p - 4) > 1) {
        Str_CheckShared(p);
    }
    char* q = p;
    while (*q != 0) {
        if (*q == from) {
            *q = to;
        }
        q = q + 1;
    }
    return this;
}
