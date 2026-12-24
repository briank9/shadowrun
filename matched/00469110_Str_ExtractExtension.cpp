// STATUS: MATCH
// DOES: [Files] Keeps only the file extension of a path (one byte per character).
// NAME: Path_KeepExtension
extern "C" __declspec(dllimport) char* __cdecl strrchr(const char*, int);
struct Str {
    char* s;
    void Unshare(char* p);
    Str* Ext();
};
// FUNCTION: 00469110
Str* Str::Ext()
{
    if (*(int*)(s - 4) > 1) Unshare(s);
    char* d = strrchr(s, '.');
    if (d) {
        char* o = s;
        char c = *d;
        do {
            d++;
            *o = c;
            c = *d;
            o++;
            if (c == 0) break;
        } while (c != '{');
        *o = 0;
    }
    return this;
}

