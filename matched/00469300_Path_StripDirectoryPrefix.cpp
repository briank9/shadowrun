// STATUS: MATCH
// DOES: [Files] Cuts a file path (one byte per character) down to the part after the last backslash; a > in that part ends the text.
extern "C" __declspec(dllimport) char* __cdecl strrchr(const char* s, int c);
void __stdcall Str_Unshare(char* s);
struct FileName {
    char* s;
    FileName& StripDirectoryPrefix();
};
// FUNCTION: 00469300
FileName& FileName::StripDirectoryPrefix() {
    if (1 < *(int*)(s - 4)) {
        Str_Unshare(s);
    }
    char* p = strrchr(s, 0x5c);
    if (p != 0) {
        char* d = s;
        do {
            char c = p[1];
            p++;
            if (c == '>') { *d = 0; return *this; }
            *d++ = c;
        } while (*p != 0);
    }
    return *this;
}