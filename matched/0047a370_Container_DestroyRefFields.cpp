// STATUS: MATCH
// DOES: [Data] Loads a settings file by its path; the path may also name a block inside another settings file.
// NAME: ConfigFile::Load
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) char* __cdecl strchr(const char*, int);
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

inline void* operator new(unsigned, void* p) throw() { return p; }
inline void operator delete(void*, void*) throw() {}

inline void HeapFree(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct String {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    String() : s(0) {}
    void Init(const char*);                          // 0x467360
    String(const char* p) { Init(p); }
    void Assign(const char*);                        // 0x467930
    void StripToDirectory();
    __forceinline String& operator=(const String& other) {
        if (s && !InterlockedDecrement(Rc())) HeapFree(Rc());
        s = other.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    const char* c() const { return s; }
    __forceinline char* Uniq() { if (*Rc() > 1) Assign(s); return s; }
    __forceinline char& operator[](int i) { return Uniq()[i]; }
    __forceinline ~String() {
        if (s && !InterlockedDecrement(Rc())) HeapFree(Rc());
    }
};
struct WString {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    const wchar_t* c() const { return s; }
    __forceinline ~WString() {
        if (s && !InterlockedDecrement(Rc())) HeapFree(Rc());
    }
};
WString String_AssignFromUtf8(const String&);
int Debug_Report(const wchar_t*, ...);
char FileExists(const char*);
struct BufferedFile {
    int data[0x44 / 4];
    BufferedFile();
    ~BufferedFile();
    void Open(const WString&, unsigned, unsigned, unsigned, unsigned, void*, void*);
};
int CheckBomMarker(BufferedFile*);

struct Def;
struct Value { bool Read(Def*); };
struct Section {
    Value* Find(const WString&);
    __forceinline bool Get(const WString& key, Def* result) {
        Value* v = Find(key);
        return v ? v->Read(result) : false;
    }
};
template<class T> struct Array {
    T* data;
    unsigned capacity;
    Array() : data(0), capacity(0) {}
    ~Array();
};
struct Directory {
    int count, used;
    Array<Section*> sections;
    Array<WString> names;
    Directory() : count(0), used(0) {}
    ~Directory();
    int Find(const WString&) throw();
    __forceinline Section* Get(const WString& name) {
        int i = Find(name);
        return i != -1 ? sections.data[i] : 0;
    }
};
struct Def {
    char dirty;
    int mode, lines;
    Directory list;
    String path, folder;
    __forceinline Def() : mode(0), lines(0) {
        dirty = false;
        // dead blocks: the original ctor was link-time inlined as potentially throwing (EH states only, no code)
        if (false) { String t; throw 0; }
        if (false) { String t; throw 0; }
    }
    Def(const Def&);
    ~Def();
    Def& operator=(const Def&);
    void Process(BufferedFile*, int, int, int, int);
    void Load(const String&, int, void*);
};

// FUNCTION: 0047a370
void Def::Load(const String& name, int options, void* context)
{
    int length = list.count;
    if (length) {
        this->~Def();
        new (this) Def();
    }
    String suffix;
    path = name;
    char* brace = strchr(path.s, '{');
    if (brace) {
        suffix.Assign(brace);
        path[brace - path.s] = 0;
    }
    folder = path;
    folder.StripToDirectory();
    BufferedFile file;
    if (FileExists(path.c()))
        file.Open(String_AssignFromUtf8(path), 0x80000000, 1, 3, 0x8000000, context, 0);
    mode = CheckBomMarker(&file);
    Process(&file, 0, 0, 0, mode);
    dirty = false;
    if (lines == 1 && !list.count) {
        if (Debug_Report(L"%s is missing or empty!", String_AssignFromUtf8(name).c()))
            __debugbreak();
    }
    if (suffix.s) {
        Def current(*this);
        while (strnlen(suffix.s, 0x7fffffff) > 0) {
            String key;
            String section;
            char* end = strchr(suffix.s, '}');
            String rest(end + 1);
            end[1] = 0;
            section.Assign(suffix.s + 2);
            char* split = strchr(section.s, ']');
            key.Assign(split + 1);
            *split = 0;
            *strchr(key.s, '}') = 0;

            Def next;
            Section* entry = current.list.Get(String_AssignFromUtf8(section));
            if (!entry) return;
            if (!entry->Get(String_AssignFromUtf8(key), &next)) return;
            current = next;
            suffix = rest;
        }
        *this = current;
    }
}
