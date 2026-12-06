// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00ba0f27
int __stdcall Path_ToBackslashes(wchar_t* p) {
    wchar_t* q = p;
    while (*q != 0) {
        if (*q == L'/') *q = L'\\';
        q++;
    }
    return 0;
}
