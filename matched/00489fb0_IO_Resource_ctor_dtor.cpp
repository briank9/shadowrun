// STATUS: MATCH
// DOES: [Loading] Opens a resource by its name in one given package.
// NAME: IO::Resource::Resource_FromPackage
// IO::Resource ctor for a given manager (sister of 00489e20, which searches all managers).
// The 64-bit key passed as one joined value plus the ref-form f18 store are no-code register-rotation knobs.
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
    Record* Find(unsigned __int64 k, int z);   // 0x485d10
    char pad_0[0x144];
    char cs[0x18];
};

struct Lock {
    void* cs;
    Lock(void* c) { cs = c; EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};

struct KeyP { unsigned lo, hi; };
KeyP Hash_StringPair64(const char* s);   // 0x4b5c30
extern Key g_nullKey;                   // 0x1277b08

struct Resource : Stream {
    Key key;
    const char* name;
    Record* volatile rec;
    int f30;
    Manager* mgr;

    Resource(const char* nm, Manager* m, int mode, int arg);
    void Dispatch(int x);   // 0x4899c0
};
}

// FUNCTION: 00489fb0 ??0Resource@IO@@QAE@PBDPAUManager@1@HH@Z
IO::Resource::Resource(const char* nm, Manager* m, int mode, int arg) : Stream(0, 0, 0), key(g_nullKey), f30(0), mgr(m)
{
    if (nm) {
        *(KeyP*)&key = Hash_StringPair64(nm);
        Lock lock(m->cs);
        Record* r = m->Find(Tn(*(unsigned __int64*)&key), 0);
        rec = r;
        if (r) {
            int v = r->x18;
            f10 = v;
            f0c = v;
            Record* q = rec;
            { int& r18 = f18; r18 = q->x1c; }
            f30 = q->x30 & 0xffff;
            name = (const char*)rec + 0x36;
            goto done;
        }
    } else {
        rec = 0;
    }
    name = nm;
done:
    if (mode == 1)
        Dispatch(arg);
}
