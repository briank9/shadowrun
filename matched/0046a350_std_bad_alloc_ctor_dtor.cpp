// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Shortens a path by working out its "..\" parts.
// NAME: Path_CollapseParentFolders
#include <new>
extern "C" {
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
__declspec(dllimport) char* __cdecl strstr(const char*, const char*);
__declspec(dllimport) char* __cdecl strrchr(const char*, int);
__declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
__declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
}
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
extern void* g_stringHeap;

struct String {
    char* data;

    const char* c_str() const { return data; }
    long* Count() const { return reinterpret_cast<long*>(data) - 1; }
    void AddRef() {
        if (data)
            { long* r_ = (long*)(Count()); InterlockedIncrement(r_); }
    }
    void Release() {
        if (data && InterlockedDecrement(Count()) == 0) {
            long* rc = Count();
            Mem_FreeOrRelease(rc, g_heap);
        }
    }
    String(const String& other) : data(other.data) { AddRef(); }
    ~String() { Release(); }
    String& operator=(const String& other) {
        Release();
        data = other.data;
        if (data) { long* r_ = (long*)(other.Count()); InterlockedIncrement(r_); }
        return *this;
    }
    __declspec(noinline) String(const char* s, unsigned length) {
        if (!s) {
            data = 0;
        } else {
            unsigned n = strnlen(s, length) + 1;
            if (n > length + 1) n = length + 1;
            long* p = static_cast<long*>(Mem_AllocWithTlsHeap(n + 4, g_stringHeap));
            if (!p)
                throw std::bad_alloc();
            *p = 1;
            data = reinterpret_cast<char*>(p + 1);
            memcpy_s(data, n, s, n);
            data[n-1] = 0;
        }
    }
    __forceinline String(const char* s) {
        if (!s) {
            data = 0;
        } else {
            unsigned n = strnlen(s, 0x7fffffff) + 1;
            long* p = static_cast<long*>(Mem_AllocWithTlsHeap(n + 4, g_stringHeap));
            if (!p)
                throw std::bad_alloc();
            *p = 1;
            data = reinterpret_cast<char*>(p + 1);
            memcpy_s(data, n, s, n);
        }
    }
    String& operator=(const char* s);
    __declspec(noinline) String& operator+=(const char* s) {
        unsigned a = strnlen(data, 0x7fffffff);
        unsigned b = strnlen(s, 0x7fffffff);
        long* p = static_cast<long*>(Mem_AllocWithTlsHeap(a + b + 5, g_stringHeap));
        if (!p) throw std::bad_alloc();
        *p = 1;
        char* dst = reinterpret_cast<char*>(p + 1);
        memcpy_s(dst, a, data, a);
        memcpy_s(dst + a, b + 1, s, b + 1);
        Release();
        data = dst;
        return *this;
    }
    void MakeUnique() {
        if (*Count() > 1)
            *this = data;
    }
    String CollapseParentDirectories() const;
};

// FUNCTION: 0046a350
String String::CollapseParentDirectories() const
{
    String result(*this);
    result.MakeUnique();
    while (char* parent = strstr(result.c_str(), "\\..\\")) {
        String prefix(result.data, parent - result.data);
        char* start = prefix.data;
        char* slash = strrchr(start, '\\');
        unsigned length = reinterpret_cast<unsigned>(slash) - reinterpret_cast<unsigned>(start);
        prefix = String(start, length);
        prefix += String(parent + 3).data;
        result = prefix;
        result.MakeUnique();
    }
    return result;
}
