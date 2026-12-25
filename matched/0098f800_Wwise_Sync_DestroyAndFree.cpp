// STATUS: MATCH
// DOES: [Audio] Wwise: deleting destructor of the monitor: stops it, deletes its four locks and frees the object if asked.
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);

struct Lock {
    unsigned char cs[0x18];
    ~Lock() { DeleteCriticalSection(cs); }
};

struct Base0 {
    virtual void v0() = 0;
};

struct Base1 {
    virtual ~Base1() {}
};

struct StreamMgr : Base0, Base1 {
    unsigned char pad08[0x2c];
    Lock lock34;
    Lock lock4c;
    unsigned char pad64[0x14];
    Lock lock78;
    Lock lock90;
    unsigned char padA8[0x04];

    static void* operator new(unsigned int, void* p) { return p; }
    static void operator delete(void*, void*) {}
    static void operator delete(void* p, unsigned int size);
    void Shutdown();
    virtual void v0() {}
    StreamMgr() {}
    virtual __forceinline ~StreamMgr() {
        Shutdown();
    }
};

// FUNCTION: 0098f800 ??_GStreamMgr@@UAEPAXI@Z
StreamMgr* force_emit() { return new (0) StreamMgr; }
