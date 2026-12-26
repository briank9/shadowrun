// STATUS: MATCH
// FLAGS: /O1 /Gy /Oi
// DOES: [UI] Gives a text object its own copy of another text; 0 when memory is short.
// NAME: XuiString_Set
extern "C" unsigned __cdecl wcslen(const wchar_t*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern void* __stdcall allocate(unsigned);
struct WideString {
    wchar_t* data;
    unsigned capacity;
    unsigned length;
    void clear();
    int assign(const wchar_t* source);
};

// FUNCTION: 00b7f3dc
int WideString::assign(const wchar_t* source) {
    clear();
    if (source) {
        unsigned n = wcslen(source);
        unsigned bytes = (n + 1) * sizeof(wchar_t);
        data = (wchar_t*)allocate(bytes);
        if (!data)
            return 0;
        memcpy(data, source, bytes);
        capacity = n + 1;
        length = n;
    }
    return 1;
}
