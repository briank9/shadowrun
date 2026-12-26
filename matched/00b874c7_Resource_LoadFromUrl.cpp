// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Opens a file by its locator without a variant for a language.
// NAME: XuiResourceOpenPlain
extern bool initialized;
extern int __stdcall Resolve(const wchar_t *, wchar_t **);
extern int __stdcall Split(wchar_t *, wchar_t **, wchar_t **, wchar_t **);
extern int __stdcall Load(wchar_t *, wchar_t *, wchar_t *, void **, int);
extern void __stdcall Free(void *);

// FUNCTION: 00b874c7
int __stdcall LoadResource(const wchar_t *url, void **out, int flags) {
    if (!initialized) return 0x8000ffff;
    if (!url || !out) return 0x80070057;
    *out = 0;
    wchar_t *full = 0;
    int hr = Resolve(url, &full);
    if (hr < 0) return hr;
    wchar_t *scheme, *host, *fragment;
    hr = Split(full, &scheme, &host, &fragment);
    if (hr >= 0) hr = Load(scheme, host, fragment, out, flags);
    Free(full);
    return hr;
}
