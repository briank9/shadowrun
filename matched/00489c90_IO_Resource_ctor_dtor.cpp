// STATUS: MATCH
// DOES: [Loading] Opens a resource by its number.
// NAME: IO::Resource::Resource_FromKey
// IO::Resource ctor from a hashed key: look it up in every resource manager, last one first. Sister of 00489e20.
// The three Tn joins are no-code register-rotation knobs.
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

    Stream(unsigned int a, int b, int c);
};

struct Record {
    char pad_0[0x18];
    int x18;
    int x1c;
    char pad_20[0x10];
    int x30;
};

struct Key { unsigned lo, hi; Key() {} Key(const Key& o) : lo(o.lo), hi(o.hi) {} };
struct Manager {
    Record* Find(unsigned lo, unsigned hi, int z);   // 0x485d10
    char pad_0[0x144];
    char cs[0x18];
};

struct Lock {
    void* cs;
    Lock(void* c) { cs = c; EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};

struct ResourceManager {
    virtual ~ResourceManager();
    char cs[0x1c];      // +0x04
    char pad20[8];
    int count;          // +0x28
    int reserved;       // +0x2c
    Manager** data;     // +0x30
    int Count() const { return count; }
};

struct Resource : Stream {
    Key key;
    const char* name;
    Record* volatile rec;
    int f30;
    Manager* mgr;

    Resource(const Key& k, int mode, int arg);
    void Dispatch(int x);   // 0x4899c0
};
}
extern IO::ResourceManager* g_resourceManager;          // 0x0126de9c

// FUNCTION: 00489c90 ??0Resource@IO@@QAE@ABUKey@1@HH@Z
IO::Resource::Resource(const Key& k, int mode, int arg) : Stream(0, 0, 0), key(k), f30(0), mgr(0) {
    key = k;
    bool found = false;
    Lock lock(g_resourceManager->cs);
    for (int i = g_resourceManager->Count() - 1; !(i < 0); --i) {
        Manager* m = g_resourceManager->data[i];
        if (!m) continue;
        {
            Lock l2(m->cs);
            Record* r = m->Find(Tn(key.lo), key.hi, 0);
            rec = r;
            found = r != 0;
        }
        if (found) {
            int v = Tn((Record*)rec)->x18;
            f10 = v;
            f0c = v;
            Record* q = rec;
            f18 = Tn(q->x1c);
            f30 = q->x30 & 0xffff;
            name = (const char*)rec + 0x36;
            mgr = m;
            if (mode == 1)
                Dispatch(arg);
            return;
        }
    }
}
