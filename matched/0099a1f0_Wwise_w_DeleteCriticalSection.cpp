// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the store of the play positions with its lock.
// NAME: Wwise::PositionRepository_dtor_0099a1f0
// FUNCTION: 0099a1f0
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Base99a {
    virtual ~Base99a() {}
    int m_04;
    int m_08;
    int m_0c;
};

struct Sub99a : Base99a {
    char m_cs[24];
    virtual ~Sub99a();
};

Sub99a::~Sub99a() {
    _ReadWriteBarrier();
    m_0c = m_08;
    DeleteCriticalSection(m_cs);
}
