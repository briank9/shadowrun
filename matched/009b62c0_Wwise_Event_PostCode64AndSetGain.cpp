// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Mutes a sound object, for one game object or for all, with a fade, and tells the monitor (message 0x64).
// NAME: Wwise::Node_Mute

void __cdecl Log1(int code, int id, int objId, int a4, int a5, int a6);
void __cdecl Log2(int code, int id, int objId);

struct Target {
    char pad[0xd0];
    int m_id;
};

struct EventObj {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55();
    virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63();
    virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67();
    virtual void V68(); virtual void V69(); virtual void V70();
    virtual int V71(Target* t);

    int pad04;
    int pad08;
    int m_id;

    int SetGain(int a1, int a2, int a3, int a4);
    int PostCode64(Target* t, int a2, int a3);
};

// FUNCTION: 009b62c0
int EventObj::PostCode64(Target* t, int a2, int a3) {
    Log1(0x64, m_id, t ? t->m_id : -1, 0, 0, a3);
    Log2(0x64, m_id, t ? t->m_id : -1);
    int r = V71(t);
    return SetGain(r, 0, a2, a3);
}
