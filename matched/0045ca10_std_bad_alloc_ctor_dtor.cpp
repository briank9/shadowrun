// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Creates a reader for a menu file; preloaded story pictures are used directly, other files are loaded.
// NAME: CSRResourceReader::CSRResourceReader
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* DAT_011e86d8;
extern void* g_heap;
extern int CSRResourceReader_vftable[];

struct String467360 {
    char* s;
    String467360(const char* p);                 // 0x467360
    String467360(const String467360& o);
    ~String467360() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

struct ResTable {
    int FindValueAt0xC(String467360 s);   // 0x448f40
    int FindStringKey(String467360 s);    // 0x449040
    int FindValueAt8(String467360 s);     // 0x448e40
    bool ContainsSorted(String467360 s);  // 0x449140
};
extern ResTable* g_resTable;

struct IStdObj {
    virtual void __stdcall AddRef();
};

namespace IO {
struct Resource {
    int d[0x38 / 4];
    Resource(const char* path, int a, int b);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
}

struct CSRResourceReader {
    void* vftable;          // +0
    char owns;              // +4
    char pad_5[3];
    int refs;               // +8
    IStdObj* src;           // +0xc
    void* res;              // +0x10
    int f14;                // +0x14
    int f18;                // +0x18
    int f1c;                // +0x1c
    CSRResourceReader(IStdObj* s, const char* path);
};

// FUNCTION: 0045ca10
CSRResourceReader::CSRResourceReader(IStdObj* s, const char* path)
{
    vftable = CSRResourceReader_vftable;
    refs = 1;
    src = s;
    s->AddRef();
    if (g_resTable != 0 && g_resTable->ContainsSorted(String467360(path))) {
        owns = 0;
        f14 = g_resTable->FindValueAt0xC(String467360(path));
        f18 = 0;
        f1c = g_resTable->FindStringKey(String467360(path));
        res = (void*)g_resTable->FindValueAt8(String467360(path));
    } else {
        owns = 1;
        res = new IO::Resource(path, 0, 1);
        f14 = 0;
    }
}
