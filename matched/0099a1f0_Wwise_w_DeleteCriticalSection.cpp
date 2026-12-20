// COMPILER: 1310
// FUNCTION: 0x0099a1f0
// STATUS: PARTIAL 60.6%
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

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
    m_0c = m_08;
    DeleteCriticalSection(m_cs);
}
