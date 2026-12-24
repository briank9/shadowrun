// STATUS: MATCH
// DOES: [Menus] Tells whether the statistics screen is the active menu screen and no other one is being loaded.
// NAME: StatsScreen_IsActive
struct NetSession {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual char Query();
};

struct NetOwner {
    char pad_0[0x64];
    int field_64;
    NetSession* field_68;
};

extern NetSession* g_net_session;
extern NetOwner* g_net_owner;

// FUNCTION: 007340c0
bool __cdecl Net_IsSessionReady()
{
    if (g_net_session == 0) {
        return false;
    }
    char c = g_net_session->Query();
    if (c != 0) {
        return false;
    }
    if (g_net_owner->field_68 != g_net_session) {
        return false;
    }
    if (g_net_owner->field_64 != 0) {
        return false;
    }
    return true;
}
