// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Sets up the tree of log channels.
// NAME: LogChannels_Init
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;

inline void Free(void* p) { Mem_FreeOrRelease(p, g_strHeap); }
struct WString {
    char* p;
    void Assign(const char* s);
    WString(const char* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)(p - 4)) == 0)
                Free(p - 4);
        }
    }
};
extern char g_00f0b108[];

struct Record {
    int pad[0x74 / 4];
    Record(const WString& a, const WString& b) throw();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};
extern Record* g_01268d28;

struct CSLock {
    int cs[6];
    int owner;
    CSLock() { InitializeCriticalSection(cs); owner = 0; }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern CSLock* g_01268d2c;
extern bool g_01268d30;

// FUNCTION: 00472460
void Init_00472460()
{
    g_01268d28 = new Record(WString(g_00f0b108), WString(g_00f0b108));
    g_01268d2c = new CSLock;
    g_01268d30 = true;
}
