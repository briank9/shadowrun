// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Text] Splits a string at every CR LF and adds each line to a list.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BB(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern "C" unsigned __cdecl wcslen(const wchar_t *);
#pragma intrinsic(wcslen)
extern "C" const wchar_t *__cdecl wcsstr(const wchar_t *, const wchar_t *);
void *__stdcall Allocate(unsigned); void __stdcall Free(void *);
struct Lines { void Clear(); void Add(const wchar_t *); };
// DOES: [Text] Splits a string at every CR LF and adds each line to a list.
// NOTE: BB() is an empty branch with a barrier; it emits no code and only raises the register priority of e.
// FUNCTION: 00b96094
void __stdcall Split(const wchar_t *src, Lines *lines) {
    lines->Clear();
    if (!src) return;
    unsigned len = wcslen(src);
    wchar_t *buffer = (wchar_t *)Allocate((len + 1) * sizeof(wchar_t));
    if (!buffer) return;
    const wchar_t* e;
    while ((e = wcsstr(src, L"\r\n")) != 0) {
        int n = 0;
        while (e != src) { 
            // FILLER: raises the register priority of e (esi/edi swap)
            BB(e) BB(e)
            buffer[n] = *src++; ++n; }
        buffer[n] = 0;
        lines->Add(buffer);
        src = e + 2;
    }
    Free(buffer);
}
