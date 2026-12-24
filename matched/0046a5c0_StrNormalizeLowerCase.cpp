// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Returns the full path of a content file in lower case; a part from "{" on stays as it is.
// NAME: Path_MakeFullLowerCase
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char* s, const char* f);
extern "C" __declspec(dllimport) unsigned int __cdecl _mbstrnlen(const unsigned char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl _mbslwr_s(unsigned char* s, unsigned int size);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct String {
    char* s;
    String(const String& other) : s(other.s) {
        if (s) InterlockedIncrement((long*)(s - 4));
    }
    String& operator=(const String& other) {
        if (s) { if (!InterlockedDecrement(Rc())) Free(Rc()); }
        s = other.s;
        if (s) InterlockedIncrement((long*)(s - 4));
        return *this;
    }
    String NormalizeLowerCase() const;
    String(const char* p) { if (p == 0) s = 0; else Init(p, strnlen(p, 0x7fffffff) + 1); }
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    long* Rc() const { return (long*)(s - 4); }
    ~String() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
    __declspec(noinline) void Init(const char* p, unsigned int n);       // 0x4672b0
    __declspec(noinline) String& operator=(const char* p);               // 0x467930
    __declspec(noinline) String& operator+=(const char* p);              // 0x45cc40
    char* Mutable() {
        if (*Rc() > 1) *this = s;
        return s;
    }
    void MakeLower() {
        if (*(int*)(s - 4) > 1) *this = s;
        unsigned char* p = (unsigned char*)s;
        _mbslwr_s(p, _mbstrnlen(p, 0x7fffffff) + 1);
    }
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
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    if (!p) s = 0; else Init(p, strnlen(p, 0x7fffffff) + 1);
    return *this;
}
String& String::operator+=(const char* p) {
    unsigned int a = strnlen(s, 0x7fffffff), b = strnlen(p, 0x7fffffff);
    char* n = (char*)Mem_AllocWithTlsHeap(a + b + 5, DAT_0118f424);
    if (!n) throw std::bad_alloc();
    *(int*)n = 1; n += 4; memcpy_s(n, a, s, a); memcpy_s(n + a, b + 1, p, b + 1);
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = n;
    return *this;
}

extern const String* g_prefix;
String Compose(const String& prefix, const String& input);   // 0x46a2d0

// FUNCTION: 0046a5c0
String String::NormalizeLowerCase() const {
    String result(*this);
    char* brace = strstr(result.Mutable(), "{");
    if (brace) {
        String suffix(brace);
        *brace = 0;
        result = Compose(*g_prefix, *this);
        result.MakeLower();
        result += suffix.s;
    } else {
        result = Compose(*g_prefix, *this);
        result.MakeLower();
    }
    return result;
}
