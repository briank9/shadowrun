// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Menus] Loads the menu fonts that fit the language of the game.
// NAME: CXUISceneManager::LoadFonts
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Text {
    wchar_t* ptr;
    Text() : ptr(0) {}
    long* Refs() const { return (long*)ptr - 1; }
    ~Text() {
        if (ptr && !InterlockedDecrement(Refs())) Free(Refs());
    }
    Text& operator=(const wchar_t*);
    bool IsBlank() const;
};
__declspec(noalias) void FormatWideStringAlloc(Text*, const wchar_t*, ...);
struct Locale {
    const wchar_t* tag;
    int code;
    int reserved;
    float orbonScale, arialScale;
};
extern Locale g_locales[];
extern unsigned char g_language;
struct Fonts {
    int Add(const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*, float, int, int);
    int InitFallbackFaces(int);
};

// FUNCTION: 0041b850
int Fonts::InitFallbackFaces(int flags) {
    Text primary, fallback, localized, spare, lang;
    if (g_locales[g_language].code != 9)
        lang = g_locales[g_language].tag;
    int code = g_locales[g_language].code;
    int result;
    if (code == 0x11 || code == 0x12 || code == 0x404 || code == 0x804) {
        FormatWideStringAlloc(&localized, L"%s_%s.ttf", L"xarialuni", lang.ptr);
        Add(localized.ptr, 0, L"Fallback Font", 0, g_locales[g_language].arialScale, flags, 0);
        FormatWideStringAlloc(&primary, L"%s.ttf", L"xarialuni");
        FormatWideStringAlloc(&fallback, L"%s.ttf", L"orborgi_");
        Add(primary.ptr, fallback.ptr, L"Arial Unicode MS", L"Fallback Font", 0.0f, flags, 1);

        FormatWideStringAlloc(&localized, L"%s_%s.ttf", L"orborgi_", lang.ptr);
        Add(localized.ptr, 0, L"Fallback Font 2", 0, g_locales[g_language].orbonScale, flags, 0);
        FormatWideStringAlloc(&primary, L"%s.ttf", L"orborgi_");
        FormatWideStringAlloc(&fallback, L"%s.ttf", L"orborgi_");
        result = Add(primary.ptr, fallback.ptr, L"Orbon Regular ITC ", L"Fallback Font 2", 0.0f, flags, 0);
    } else {
        if (!lang.IsBlank())
            FormatWideStringAlloc(&primary, L"%s_%s.ttf", L"xarialuni", lang.ptr);
        else
            FormatWideStringAlloc(&primary, L"%s.ttf", L"xarialuni");
        FormatWideStringAlloc(&fallback, L"%s.ttf", L"orborgi_");
        if (Add(primary.ptr, fallback.ptr, L"Arial Unicode MS", L"Fallback Font", 0.0f, flags, 1)) {
            FormatWideStringAlloc(&primary, L"%s.ttf", L"xarialuni");
            Add(primary.ptr, fallback.ptr, L"Arial Unicode MS", L"Fallback Font", 0.0f, flags, 1);
        }

        if (!lang.IsBlank())
            FormatWideStringAlloc(&primary, L"%s_%s.ttf", L"orborgi_", lang.ptr);
        else
            FormatWideStringAlloc(&primary, L"%s.ttf", L"orborgi_");
        FormatWideStringAlloc(&fallback, L"%s.ttf", L"orborgi_");
        result = Add(primary.ptr, fallback.ptr, L"Orbon Regular ITC ", L"Fallback Font", 0.0f, flags, 0);
        if (result) {
            FormatWideStringAlloc(&primary, L"%s.ttf", L"orborgi_");
            result = Add(primary.ptr, fallback.ptr, L"Orbon Regular ITC ", L"Fallback Font", 0.0f, flags, 0);
        }
    }
    return result;
}
