// STATUS: MATCH
// DOES: [Data] Handles a line that begins with "!": includes another settings file or sets a macro.
// NAME: ConfigFile::ParseDirective
extern "C" {
    __declspec(dllimport) int __cdecl _wcsnicmp(const wchar_t*, const wchar_t*, unsigned);
    __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
    __declspec(dllimport) wchar_t* __cdecl wcsrchr(const wchar_t*, wchar_t);
    __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*) throw();
}
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern int g_disableIncludes;

struct WString {
    wchar_t* text;
    WString(wchar_t*);
    ~WString() throw();
};

struct FileName {
    wchar_t* text;
    FileName(wchar_t* path) { Assign(path); }
    void Assign(wchar_t*);
    ~FileName() throw() {
        if (text && !InterlockedDecrement((long*)text - 1))
        {
            long* block = (long*)text - 1;
            Mem_FreeOrRelease(block, g_heap);
        }
    }
};

struct BufferedFile {
    unsigned state[17];
    BufferedFile(const FileName&, unsigned, int, int, unsigned, int, int);
    ~BufferedFile();
};

void Preproc_AddDefine(void*, const WString&, const WString&);
int Stream_CheckBomMarker(BufferedFile&);
struct Config {
    void ReadStream(BufferedFile&, void* context, int option, int, int);
    void ParseLine(wchar_t*, void*, int);
};

// FUNCTION: 004791f0
void Config::ParseLine(wchar_t* line, void* context, int option) {
    while (*line == L' ' || *line == L'\t') ++line;
    if (!*line) return;
    if (_wcsnicmp(line, L"include", 7) == 0) {
        wchar_t* path = line + 7;
        while (*path == L' ' || *path == L'\t') ++path;
        if (*path == L'=') {
            ++path;
            while (*path == L' ' || *path == L'\t') ++path;
        }
        ++path;
        wchar_t* fileName = path;
        path = wcsrchr(path, L'"');
        if (path) *path = 0;
        if (!g_disableIncludes) {
            BufferedFile file(FileName(fileName), 0x80000000, 1, 3, 0x08000000, 0, 0);
            ReadStream(file, context, option, 0, Stream_CheckBomMarker(file));
        }
        return;
    }
    wchar_t* value = 0;
    wchar_t* split = wcschr(line, L'=');
    if (split) {
        *split = 0;
        value = split + 1;
        // A key precedes the delimiter.
        --split;
        do {
            if (*split != L' ' && *split != L'\t') break;
            *split = 0;
        } while (--split >= line);
    }
    if (*line && value && *value)
        Preproc_AddDefine(context, WString(line), WString(value));
}
