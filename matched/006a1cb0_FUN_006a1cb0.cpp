// FUNCTION: 0x006a1cb0
extern unsigned char g_flagA;
extern unsigned char g_flagB;
extern "C" __declspec(dllimport) unsigned int __stdcall GetTickCount();
struct Mgr {
    void DoSlot(int id);
};
struct Obj {
    char pad[0x114];
    unsigned int m_lastTick;
    Mgr* GetMgr();
    void Update();
};
void Obj::Update() {
    char buf[0x190];
    (void)buf;
    Mgr* mgr = GetMgr();
    unsigned int now = GetTickCount();
    if (!g_flagA && g_flagB) {
        return;
    }
    if (now - m_lastTick >= 0x1388) {
        m_lastTick = now;
        for (int i = 0; i < 7; i++) {
            mgr->DoSlot(i + 0x400);
        }
    }
}
