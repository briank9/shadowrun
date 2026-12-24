// STATUS: 92.6% one instruction out of place: m_88 = 0 belongs between the and and the or of the flag update
// DOES: [Audio] Constructor: sets up two critical sections and resets the state flags.
// NOTE: no-code knob: _ReadWriteBarrier() at the end of the inline middle-class constructor keeps its stores before the next vtable store.
// FLAGS: /O2 /Gy
// COMPILER: 1310
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct CAkLock { char d[0x18]; CAkLock() { InitializeCriticalSection(this); } };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 009dbc40 ??0MyObj@@QAE@XZ
struct Base1 { virtual void vf00(); int pad04; };
struct Base2 { virtual void vf08(); unsigned char pad0c[0x44 - 0x0c]; };
struct __declspec(novtable) Mid : Base1, Base2 {
    CAkLock m_cs1;
    unsigned char pad5c[0x74 - 0x5c]; long m_74; unsigned char pad78[0x10]; long m_88; int pad8c;
    unsigned long f0 : 1, f1 : 1, f2 : 4, f6 : 1, f7 : 1; int pad94;
        __forceinline Mid() : m_88(0) { f7 = 0; f6 = 1; _ReadWriteBarrier(); }
    virtual void vf00(); virtual void vf08();
};
struct Base3 { virtual void vf98(); };
struct MyObj : Mid, Base3 {
    CAkLock m_cs2;
    MyObj();
    virtual void vf00(); virtual void vf08(); virtual void vf98();
};
MyObj::MyObj() { m_74 = 0; f0 = 0; f1 = 0; }
