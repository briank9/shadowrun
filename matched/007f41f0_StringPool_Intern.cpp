// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Turns the name of a bone, such as "j_head", into its number; adds names that are not known yet.
// NAME: BoneNames_GetIndex
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <string.h>
#pragma intrinsic(strcmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                  // 0x11e86d8
void* operator new[](unsigned int n);                 // 0x440f00

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  __forceinline WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
};

struct RWLock {
    void ReadLock();                                  // 0xbbb5b0
    void ReadUnlock();                                // 0xbbb600
    void WriteLock();                                 // 0xbbb660
    void WriteUnlock();                               // 0xbbb6a0
};
extern RWLock g_poolLock;                             // 0x1957ce4

struct PoolEntry { WS name; int index; unsigned hash;
    __forceinline bool Is(const unsigned& k) const { const unsigned* p = &hash; return *p == k ? true : false; } };
extern PoolEntry g_pool[512];                         // 0x1957d08
extern int g_nameCount;                               // 0x1102b60
extern char* g_names[0x80];                           // 0x1102b68

unsigned __cdecl Str_HashBounded512(const char* s);  // 0x4b5cf0

// FUNCTION: 007f41f0
int StringPool_Intern(const WS& name)
{
    unsigned h = Str_HashBounded512(name.s);
    unsigned slot = h & 0x1ff;
    g_poolLock.ReadLock();
    while (g_pool[slot].hash != 0) {
        if (g_pool[slot].Is(h)) {
            int r = g_pool[slot].index;
            g_poolLock.ReadUnlock();
            return r;
        }
        slot = (slot + 1) & 0x1ff;
    }
    g_poolLock.ReadUnlock();
    g_poolLock.WriteLock();
    if (*(volatile unsigned*)&g_pool[slot].hash == 0) {
        int i;
        for (i = 0; i < g_nameCount; i++) {
            if (strcmp(g_names[i], name.s) == 0) break;
        }
        if (i == g_nameCount && i < 0x80) {
            i = J_(g_nameCount++);
            unsigned len = strnlen(name.s, 0x7fffffff) + 1;
            char* p = new char[len];
            g_names[i] = p;
            strcpy_s(p, len, name.s);
        }
        if (i != 0x80) {
            g_pool[slot].hash = h;
            g_pool[slot].index = i;
            g_pool[slot].name = name;
        }
    }
    g_poolLock.WriteUnlock();
    return -1;
}
