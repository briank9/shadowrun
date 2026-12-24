// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Finds the log channel with a name like "game:status" and creates the missing parts.
// NAME: LogChannel_FindOrCreate
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char* a, const char* b, unsigned int n);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86e8;
extern void* DAT_011e86d8;
extern char g_fmtColon[];   // "%s:%s"

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS {
    char* s;
    WS() : s(0) {}
    WS(const char* src, unsigned int maxLen);
    WS& operator=(const WS& o);
    long* Rc() { return (long*)(s - 4); }
    ~WS() {
        if (s != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Free(Rc());
        }
    }
};
struct FS {
    char* s;
    FS() : s(0) {}
    __declspec(noalias) FS& operator=(const WS& o);
    ~FS() {
        char* t = s;
        if (t) {
            long* r = (long*)(t - 4);
            if (InterlockedDecrement(r) == 0)
                Mem_FreeOrRelease(r, DAT_011e86d8);
        }
    }
};
__declspec(noalias) void String_FormatVarArgs(FS* str, const char* fmt, ...);

struct CSLock {
    int cs[6];
    long ref;
};
extern CSLock* g_01268d2c;
inline void Lock(CSLock* l) { EnterCriticalSection(l); InterlockedIncrement(&l->ref); }
inline void Unlock(CSLock* l) { InterlockedDecrement(&l->ref); LeaveCriticalSection(l); }

struct Node {
    Node* first;
    Node* next;
    bool flag;
    char pad_9[3];
    char name[0x20];
    char path[0x48];
    __declspec(noalias) Node(const FS& path, const WS& name) throw();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86e8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
    Node* FindOrCreate(const char* p, bool flag);
    __forceinline Node* Add(WS nm, bool flag)
    {
        FS full;
        if (path[0] != 0)
            String_FormatVarArgs(&full, g_fmtColon, path, nm.s);
        else
            full = nm;
        Node* c = new Node(full, nm);
        c->next = first;
        c->flag = flag;
        first = c;
        return c;
    }
};

// FUNCTION: 004725d0
Node* Node::FindOrCreate(const char* p, bool flag)
{
    const char* e = p;
    while (*e != 0 && *e != ':')
        ++e;
    unsigned int len = e - p;
    Lock(g_01268d2c);
    Node* c;
    for (c = first; c; c = c->next) {
        if (strncmp(c->name, p, len) == 0 && c->name[len] == 0)
            break;
    }
    if (c == 0) {
        WS nm(p, len);
        FS full;
        if (path[0] != 0)
            String_FormatVarArgs(&full, g_fmtColon, path, nm.s);
        else
            full = nm;
        c = new Node(full, nm);
        c->next = first;
        c->flag = flag;
        first = c;
    }
    Unlock(g_01268d2c);
    while (*e != 0 && *e == ':')
        ++e;
    if (*e != 0)
        c = c->FindOrCreate(e, c->flag);
    return c;
}
