// STATUS: MATCH twin of 0048b620
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Creates a copy of a path in small letters.
// NAME: GlobalPath_CreateLower
#include <new>
extern void* g_heap;
extern void* __stdcall allocate(unsigned, void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct String {
    unsigned char* str;
    String(const String& other) throw() : str(other.str) {
        if (str) InterlockedIncrement((long*)str - 1);
    }
    void toUpper();
    static void* operator new(unsigned n) {
        void* p = allocate(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};

// FUNCTION: 0048b690
void createUppercaseString(String** out, const String& source) {
    *out = new String(source);
    (*out)->toUpper();
}
