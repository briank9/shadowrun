// STATUS: MATCH
// DOES: [Network] Asks LIVE for a new list of dedicated servers, at most every 30 seconds or at once when forced.
// NAME: sr::DSManager::RefreshServerList
// Console stats refresh (sister of 006f3010 Console::Shutdown): rate-limited to every 30 s (force resets the
// timer and drops the line array), then under the lock issues Ordinal_5234 with 12 property ids and reallocates
// the result buffer.
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
__declspec(dllimport) long __stdcall InterlockedIncrement(long* p);
__declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
}
int __stdcall Ordinal_5234(int h, int a, int n, unsigned* ids, int b, int c, int d, int e, int* size, void* out);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(int size, void* heap);
extern void* g_heap;        // 0x011e86d8
extern void* g_consoleHeap; // 0x01942e58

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
    SyncInner inner;              // +0x18
    char pad_34[0x50 - 0x34];
    Array<Line> lines;            // +0x50
    int f58;                      // +0x58
    int f5c;                      // +0x5c
    char pad_60[0x68 - 0x60];
    int handle;                   // +0x68
    char pad_6c[0x320 - 0x6c];
    int state;                    // +0x320
    char pad_324[0x32a - 0x324];
    char f32a;                    // +0x32a
    char f32b;                    // +0x32b
    char pad_32c[0x330 - 0x32c];
    void* f330;                   // +0x330
    char pad_334[0x340 - 0x334];
    double t340;                  // +0x340
    double now;                   // +0x348
    double pad_350;
    double last;                  // +0x358
    int Refresh(bool force);
};

// FUNCTION: 006f3150
int Console::Refresh(bool force)
{
    if (force)
        last = -30.0;
    if (now - last < 30.0)
        return 0;
    Guard g(&inner);
    if (force)
        lines.Resize(0);
    if (state == 3 || state == 4)
        return 0;
    t340 = now;
    unsigned ids[12];
    ids[0] = 0x10008207;
    ids[1] = 0x40008225;
    ids[2] = 0x40008226;
    ids[3] = 0x40008227;
    ids[4] = 0x40008228;
    ids[5] = 0x40008229;
    ids[6] = 0x4000822a;
    ids[7] = 0x4000822b;
    ids[8] = 0x4000822c;
    ids[9] = 0x4000822d;
    ids[10] = 0x4000822e;
    ids[11] = 0x10008208;
    f32a = 0;
    f32b = 0;
    state = 3;
    int r = Ordinal_5234(handle, 200, 0xc, ids, 0, 0, 0, 0, &f5c, &f58);
    if (f330)
        Mem_FreeOrRelease(f330, g_consoleHeap);
    f330 = Mem_AllocWithTlsHeap(f5c, g_consoleHeap);
    last = now;
    return r;
}
