// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009976a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the manager of the sound banks with its locks and file reader.
// NAME: Wwise::BankMgr_ctor

struct CRITICAL_SECTION {
    unsigned char pad[0x18];
};

extern "C" {
__declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

struct Lock {
    CRITICAL_SECTION cs;
    Lock() { InitializeCriticalSection(&cs); }
};

struct Sub1C {
    unsigned char pad[0x38];
    Sub1C();
};

struct AkList {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    int m_10;
    AkList() : m_00(0), m_04(0), m_08(0), m_10(-1) {}
};

extern unsigned int g_195aef0;

struct ObjInit {
    virtual void Vf00();

    Lock m_lock04;
    Sub1C m_sub1c;
    AkList m_list54;
    unsigned int m_68;
    unsigned int m_6c;
    Lock m_lock70;
    Lock m_lock88;
    Lock m_lockA0;
    unsigned char padB8[0x0C];
    AkList m_listC4;
    unsigned int m_d8;
    unsigned char m_dc;
    unsigned char padDd[0x0F];
    AkList m_listEC;
    unsigned int m_100;
    unsigned int m_104;
    unsigned int m_108;
    unsigned char m_10c;
    unsigned char m_10d;

    ObjInit();
};

ObjInit::ObjInit()
    : m_d8(0)
    , m_dc(0)
    , m_100(0)
    , m_104(0)
    , m_108(0)
    , m_10c(0)
    , m_10d(0)
{
    m_68 = 0;
    m_6c = 0;
    g_195aef0 = 0;
}
