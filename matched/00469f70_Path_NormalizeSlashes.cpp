// STATUS: MATCH
// DOES: [Files] Turns every slash of a path into a backslash.
// NAME: Path_SlashesToBackslashes
void __stdcall Str_CheckShared(char* p);

struct CStr {
    char* p;
    CStr* NormalizeSlashes();
};

// FUNCTION: 00469f70
CStr* CStr::NormalizeSlashes()
{
    if (*(int*)(p - 4) > 1) {
        Str_CheckShared(p);
    }
    char* q = p;
    if (q != 0) {
        while (*q != 0) {
            if (*q == '/') {
                *q = '\\';
            }
            q = q + 1;
        }
    }
    return this;
}
