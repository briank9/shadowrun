// STATUS: 87.3% CRLF split and temporary buffer lifetime agree, source and delimiter use reversed ESI and EDI
// FLAGS: /O1 /Gy
extern "C" unsigned __cdecl wcslen(const wchar_t *);
#pragma intrinsic(wcslen)
extern "C" const wchar_t *__cdecl wcsstr(const wchar_t *, const wchar_t *);
extern void *__stdcall Allocate(unsigned);
extern void __stdcall Free(void *);
struct Lines {
    void Clear();
    void Add(const wchar_t *);
};

// FUNCTION: 00b96094
void __stdcall Split(const wchar_t *src, Lines *lines) {
    lines->Clear();
    if (!src) return;
    unsigned len = wcslen(src);
    wchar_t *buffer = (wchar_t *)Allocate((len + 1) * sizeof(wchar_t));
    if (!buffer) return;
    const wchar_t *end;
    while ((end = wcsstr(src, L"\r\n")) != 0) {
        int n = 0;
        while (end != src) {
            buffer[n] = *src++;
            ++n;
        }
        buffer[n] = 0;
        lines->Add(buffer);
        src = end + 2;
    }
    Free(buffer);
}
