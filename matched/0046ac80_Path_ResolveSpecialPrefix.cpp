// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Turns a shortened path with "$\", ".\", "<...>" or quotes back into a full path.
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
extern "C" __declspec(dllimport) char* __cdecl strchr(const char*, int);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned);
extern "C" __declspec(dllimport) unsigned __cdecl _mbstrnlen(const unsigned char*, unsigned);
extern "C" __declspec(dllimport) int __cdecl _mbslwr_s(unsigned char*, unsigned);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct String {
    char* s;
    String() : s(0) {}
    String(const char* prefix, const char* path);
    enum Uninitialized { ForInit };
    explicit String(Uninitialized) {}
    String(const String& other) : s(other.s) {
        if (s) InterlockedIncrement(Rc());
    }
    String(const char* p) {
        if (!p) s = 0;
        else Init(p, strnlen(p, 0x7fffffff) + 1);
    }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    long* Rc() const { return (long*)(s - 4); }
    ~String() {
        if (s && !InterlockedDecrement(Rc())) Free(Rc());
    }
    __declspec(noinline) void Init(const char* p, unsigned n);
    String& operator=(const String& other) {
        if (s && !InterlockedDecrement(Rc())) Free(Rc());
        s = other.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    __declspec(noinline) String& operator=(const char*);
    __declspec(noinline) String& operator+=(const char*);
    __declspec(noalias) void StripToDirectory();
    bool IsBlankWs() const;
    void MakeLower() {
        if (*Rc() > 1) *this = s;
        unsigned char* p = (unsigned char*)s;
        _mbslwr_s(p, _mbstrnlen(p, 0x7fffffff) + 1);
    }
    String Path_ResolveSpecialPrefix(const String& base);
};

void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_0118f424;
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
void String::Init(const char* p, unsigned int n) {
    s = (char*)Mem_AllocWithTlsHeap(n + 4, DAT_0118f424);
    if (!s) throw std::bad_alloc();
    *(int*)s = 1; s += 4; memcpy_s(s, n, p, n);
}
String& String::operator=(const char* p) {
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    if (!p) s = 0; else Init(p, strnlen(p, 0x7fffffff) + 1);
    return *this;
}
String& String::operator+=(const char* p) {
    unsigned int a = strnlen(s, 0x7fffffff), b = strnlen(p, 0x7fffffff);
    char* n = (char*)Mem_AllocWithTlsHeap(a + b + 5, DAT_0118f424);
    if (!n) throw std::bad_alloc();
    *(int*)n = 1; n += 4; memcpy_s(n, a, s, a); memcpy_s(n + a, b + 1, p, b + 1);
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    s = n;
    return *this;
}

struct WideString { wchar_t* s; };
__declspec(noinline) bool String::IsBlankWs() const {
    const char* p = s;
    if (!p) return true;
    while (*p == ' ' || *p == '\t') ++p;
    if (*p) return false;
    return true;
}

extern String* g_contentRoot;
extern WideString* g_searchRoot;
String FromWide(const WideString&);
__declspec(noinline) String Compose(const String& prefix, const char* path) {
    return String(prefix.s, path);
}

static inline bool IsBlank(const char* p) {
    if (!p) return true;
    while (*p == ' ' || *p == '\t') ++p;
    if (*p != 0) return false;
    return true;
}

static __forceinline void RemoveChar(char* p) {
    if (p) {
        char* src = p + 1;
        while (*src) *p++ = *src++;
        *p = *src;
    }
}

// FUNCTION: 0046ac80
String String::Path_ResolveSpecialPrefix(const String& base) {
    String directory(ForInit);
    if (IsBlank(base.s)) {
        directory.s = g_contentRoot->s;
        if (directory.s) InterlockedIncrement(directory.Rc());
    } else {
        directory.s = base.s;
        if (directory.s) InterlockedIncrement(directory.Rc());
        directory.StripToDirectory();
    }
    String result;
    if (s[0] == '$' && s[1] == '\\') {
        if (!strncmp(s + 2, "content\\", 8))
            result = Compose(*g_contentRoot, s + 10);
        else
            result = Compose(*g_contentRoot, s + 2);
    } else if (s[0] == '.' && s[1] == '\\') {
        result = Compose(directory, s + 2);
    } else if (s[0] == '<') {
        result = Compose(FromWide(*g_searchRoot), s + 1);
        RemoveChar(strchr(result.s, '>'));
    } else if (s[0] == '"') {
        result = Compose(directory, s + 1);
        char* quoted = s;
        RemoveChar(strchr(quoted, '"'));
    } else if (directory.IsBlankWs()) {
        result = Compose(FromWide(*g_searchRoot), s);
    } else {
        result = Compose(directory, s);
    }
    char* path = result.s;
    char* brace = strstr(path, "{");
    if (brace) {
        String suffix(brace);
        *brace = 0;
        result.MakeLower();
        result += suffix.s;
    } else {
        result.MakeLower();
    }
    return result;
}
