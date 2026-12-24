// STATUS: MATCH
// DOES: [Data] Handles a "#define NAME value" line of a settings file.
// NAME: ConfigFile::ParseDefine
extern "C" __declspec(dllimport) int __cdecl _wcsnicmp(const wchar_t* a, const wchar_t* b, unsigned int n);

struct WString {
    wchar_t* s;
    WString(wchar_t* p);             // 0x467320
    ~WString() throw();              // 0x40114f
};

void Preproc_AddDefine(void* ctx, const WString& name, const WString& value);   // 0x4790c0

// FUNCTION: 00479410
void __stdcall Preproc_ParseDefineLine(wchar_t* line, void* ctx, int unused)
{
    while (*line == L' ' || *line == L'\t') ++line;
    if (*line == 0) return;
    if (_wcsnicmp(line, L"define", 6) != 0) return;
    wchar_t* p = line + 6;
    while (*p == L' ' || *p == L'\t') ++p;
    wchar_t* name = p;
    while (*p != L' ' && *p != L'\t' && *p != 0) ++p;
    *p++ = 0;
    while (*p == L' ' || *p == L'\t') ++p;
    if (*name == 0 || *p == 0) return;
    Preproc_AddDefine(ctx, WString(name), WString(p));
}
