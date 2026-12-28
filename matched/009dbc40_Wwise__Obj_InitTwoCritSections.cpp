// STATUS: MATCH
// DOES: [Audio] Constructor: sets up two critical sections and resets the state flags.
// FLAGS: /O2 /Gy
// COMPILER: 1310
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct CAkLock { char d[0x18]; CAkLock() { InitializeCriticalSection(this); } };

struct Base1 { virtual void vf00(); int pad04; };
struct Base2 { virtual void vf08(); unsigned char pad0c[0x44 - 0x0c]; };

// The state word and its flags are one sub-object with its own constructor (this gives the store order).
struct StreamState {
    long m_88;
    int pad8c;
    unsigned long f0 : 1, f1 : 1, f2 : 4, f6 : 1, f7 : 1;
    StreamState() : m_88(0) { f7 = 0; f6 = 1; }
};

struct __declspec(novtable) Mid : Base1, Base2 {
    CAkLock m_cs1;
    unsigned char pad5c[0x74 - 0x5c];
    long m_74;
    unsigned char pad78[0x10];
    StreamState m_state;
    int pad94;
    Mid() {}
    virtual void vf00();
    virtual void vf08();
};

struct Base3 { virtual void vf98(); };

struct MyObj : Mid, Base3 {
    CAkLock m_cs2;
    MyObj();
    virtual void vf00();
    virtual void vf08();
    virtual void vf98();
};

// FUNCTION: 009dbc40 ??0MyObj@@QAE@XZ
MyObj::MyObj()
{
    m_74 = 0;
    m_state.f0 = 0;
    m_state.f1 = 0;
}
