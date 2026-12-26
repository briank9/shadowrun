// STATUS: MATCH (cl 13.10: body init order + dllimport InitializeCriticalSection)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the common part of an input device for sound files, with its locks and empty lists.
// NAME: Wwise::Device_ctor
struct CRITICAL_SECTION { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION* cs);
struct CS {
    CRITICAL_SECTION m_cs;
    CS() { InitializeCriticalSection(&m_cs); }
};
struct Vec {
    int a, b, c;
    Vec() : a(0), b(0), c(0) {}
};
struct BaseA { virtual void a0(); };
struct BaseB { virtual void b0(); };
struct ObjInitCS : BaseA, BaseB {
    int m_f08;
    int m_f0c;
    int m_f10;
    int m_f14;
    char m_f18;
    int m_f1c;
    int m_f20;
    int m_f24;
    CS m_cs1;
    Vec m_v1;
    CS m_cs2;
    int m_f64;
    int m_f68;
    int m_f6c;
    int m_f70;
    int m_f74;
    int m_f78;
    int m_f7c;
    int m_f80;
    int m_f84[3];
    Vec m_v2;
    ObjInitCS();
};

// FUNCTION: 009dc9f0
ObjInitCS::ObjInitCS() {
    m_f1c = -1;
    m_f74 = -1;
    m_f64 = 0;
    m_f20 = 0;
    m_f24 = 0;
    m_f08 = 0;
    m_f0c = 0;
    m_f10 = 0;
    m_f14 = 0;
    m_f18 = 0;
    m_f68 = 0;
    m_f6c = 0;
    m_f80 = 0;
}
