// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 009dbc40 ??0MyObj@@QAE@XZ
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct Base1 {
    virtual void vf00();
    int pad04;
};

struct Base2 {
    virtual void vf00();
    unsigned char pad0c[0x44 - 0x0c];
    unsigned char m_cs1[0x18];
    unsigned char pad5c[0x88 - 0x5c];
    long m_74_or_88;
    int pad8c;
    unsigned long m_flags;
    int pad94;
};

struct BaseMid : Base1, Base2 {
    BaseMid() {
        InitializeCriticalSection(m_cs1);
        m_74_or_88 = 0;
        m_flags = (m_flags & ~0x80u) | 0x40u;
    }
};

struct Base3 {
    virtual void vf00();
};

struct MyObj : BaseMid, Base3 {
    unsigned char m_cs2[0x18];
    MyObj();
};

MyObj::MyObj() : BaseMid() {
    InitializeCriticalSection(m_cs2);
    m_flags &= ~3u;
    *(long*)((char*)this + 0x74) = 0;
}
