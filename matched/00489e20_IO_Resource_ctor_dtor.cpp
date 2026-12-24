// STATUS: MATCH
// DOES: [Loading] Opens a resource by its name and searches all packages, the newest first.
// NAME: IO::Resource::Resource_FromName
// IO::Resource ctor: look the hashed path up in every resource manager, last one first.
// Count() accessor in the loop start gives `add eax,-1; cmp; jl`; Key's user copy ctor orders the state-0 store;
// the two Tn joins are no-code register-rotation knobs.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
template<class T> __forceinline T Tn(T x) { return x ? x : x; }

namespace IO {
struct Stream {
    virtual ~Stream();
    int f4;
    char f8;
    char pad_9[3];
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    Stream(unsigned int a, int b, int c);   // 0x48f5c0
};

struct Record {
    char pad_0[0x18];
    int x18;
    int x1c;
    char pad_20[0x10];
    int x30;
    char pad_34[2];
    char name[2];
};

struct Key { unsigned lo, hi; Key() {} Key(const Key& o) : lo(o.lo), hi(o.hi) {} };
struct Manager {
    Record* Find(unsigned a, unsigned b, int z);   // 0x485d10
    char pad_0[0x144];
    char cs[0x18];
};

struct Lock {
    void* cs;
    Lock(void* c) { cs = c; EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};

struct ManagerList {
    int f0;
    char cs[0x18];
    char pad_1c[0xc];
    int count;          // +0x28
    int reserved;       // +0x2c
    Manager** data;     // +0x30
    Manager* Get(int i) const { return data[i]; }
    int Count() const { return count; }
};
extern ManagerList* g_managers;             // 0x126de9c

struct KeyP { unsigned lo, hi; };
KeyP Hash_StringPair64(const char* s);   // 0x4b5c30
extern Key g_nullKey;                   // 0x1277b08

struct Resource : Stream {
    Key key;
    const char* name;
    Record* volatile rec;
    int f30;
    Manager* mgr;

    Resource(const char* nm, int mode, int arg);
    void Dispatch(int x);   // 0x4899c0
};
}

// FUNCTION: 00489e20 ??0Resource@IO@@QAE@PBDHH@Z
IO::Resource::Resource(const char* nm, int mode, int arg) : Stream(0, 0, 0), key(g_nullKey), f30(0)
{
    Manager* found = 0;
    mgr = 0;
    if (nm) {
        *(KeyP*)&key = Hash_StringPair64(nm);
        Lock lock(g_managers->cs);
        for (int i = g_managers->Count() - 1; !(i < 0); --i) {
            Manager* m = g_managers->Get(i);
            if (m) {
                if (!found) found = m;
                Lock l2(m->cs);
                Record* r = m->Find(Tn(key.lo), key.hi, 0);
                rec = r;
                if (r) {
                    int v = r->x18;
                    f10 = v;
                    f0c = v;
                    Record* q = rec;
                    f18 = Tn(q->x1c);
                    f30 = q->x30 & 0xffff;
                    name = (const char*)rec + 0x36;
                    mgr = m;
                    goto done;
                }
            }
        }
    } else {
        rec = 0;
    }
    name = nm;
    mgr = found;
done:
    if (mode == 1)
        Dispatch(arg);
}
