// STATUS: MATCH
// DOES: [Network] Ends the LIVE service for dedicated servers, takes the own server out of the list and closes the server console.
// NAME: sr::DSManager::Shutdown
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
__declspec(dllimport) long __stdcall InterlockedIncrement(long* p);
__declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
__declspec(dllimport) int __stdcall FreeConsole();
}
int __stdcall Ordinal_5237(int h);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;        // 0x011e86d8
extern void* g_consoleHeap; // 0x01942e58
extern char g_consoleEnabled; // 0x01942c0c

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct SyncInner {
    char cs[0x18];
    long refcount;
};

struct Guard {
    SyncInner* s;
    Guard(SyncInner* p) { s = p; EnterCriticalSection(p->cs); InterlockedIncrement(&p->refcount); }
    ~Guard() { InterlockedDecrement(&s->refcount); LeaveCriticalSection(s->cs); }
};

struct Line {
    char d[0x280];
    ~Line();
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Console {
    char pad_0[0x18];
    SyncInner inner;
    char f34;
    char pad_35[3];
    void* f38;
    char pad_3c[0x50 - 0x3c];
    Array<Line> lines;
    char pad_58[0x60 - 0x58];
    int handle;
    char pad_64[0x329 - 0x64];
    char f329;
    char pad_32a[0x330 - 0x32a];
    void* f330;
    int CallOrdinal5231();
    int Shutdown();
};

// FUNCTION: 006f3010
int Console::Shutdown()
{
    Guard g(&inner);
    if (f330) {
        Mem_FreeOrRelease(f330, g_consoleHeap);
        f330 = 0;
    }
    if (f38) {
        Mem_FreeOrRelease(f38, g_consoleHeap);
        f38 = 0;
    }
    if (!g_consoleEnabled)
        return 1;
    if (f329)
        CallOrdinal5231();
    int r = 0;
    if (f34) {
        r = Ordinal_5237(handle);
        f34 = 0;
    }
    lines.Resize(0);
    FreeConsole();
    return r;
}
