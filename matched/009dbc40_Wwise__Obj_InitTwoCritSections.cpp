// STATUS: 89.3% partial (121/121B; order of the first vtable store and push, and of m_88 = 0 and the or)
// DOES: [Audio] Constructor: sets up two critical sections and resets the state flags.
// NOTE: no-code knob: _ReadWriteBarrier() at the end of the inline middle-class constructor keeps its stores before the next vtable store.
// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 009dbc40 ??0MyObj@@QAE@XZ
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct CS { unsigned char d[0x18]; __forceinline CS() { InitializeCriticalSection(this); } };
struct __declspec(novtable) Base1 { virtual void vf00(); int pad04; };
struct __declspec(novtable) Base2 { virtual void vf08(); unsigned char pad0c[0x44 - 0x0c]; };
struct Mid : Base1, Base2 {
    unsigned char m_cs1[0x18];
    unsigned char pad5c[0x74 - 0x5c]; long m_74; unsigned char pad78[0x10]; long m_88; int pad8c;
    unsigned long f0 : 1, f1 : 1, f2 : 4, f6 : 1, f7 : 1; int pad94;
    __forceinline Mid() { InitializeCriticalSection(&m_cs1); f7 = 0; m_88 = 0; f6 = 1; _ReadWriteBarrier(); }
    virtual void vf00(); virtual void vf08();
};
struct Base3 { virtual void vf98(); };
struct MyObj : Mid, Base3 {
    unsigned char m_cs2[0x18];
    MyObj();
    virtual void vf00(); virtual void vf08(); virtual void vf98();
};
MyObj::MyObj() { InitializeCriticalSection(&m_cs2); f0 = 0; f1 = 0; m_74 = 0; }
