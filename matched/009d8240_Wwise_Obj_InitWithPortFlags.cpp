// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d8240
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the common part of a sound source and asks which messages (probably: markers and duration) the program wants for this sound.
// NAME: Wwise::VoiceSource_ctor

struct Info {
    char pad[0xcc];
    short port;
};

struct Mgr {
    void ReadFlags(int id, char* out1, char* out2);
};

extern Mgr* g_pMgr;

struct Base {
    int f4;
    int f8;
    Info* m_pInfo;
    Base(int id);
    virtual ~Base();
};

struct Derived : Base {
    int f10;
    int f14;
    int f18;
    int f1c;
    short m_port;
    char m_b22;
    char m_b23;

    Derived(int id);
};

Derived::Derived(int id) : Base(id) {
    f1c = 0;
    f14 = 0;
    m_port = m_pInfo->port;
    g_pMgr->ReadFlags(id, &m_b22, &m_b23);
}
