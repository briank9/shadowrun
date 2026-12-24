// STATUS: MATCH
// DOES: [Menus] Starts a quick match from the main menu and announces the race of the player.
// NAME: MainMenu_StartQuickMatch
extern char PCNetwork_RaceIdentifier_vftable;
extern char g_011b63ea;
extern char g_0109ac98;

struct Player {
    void M744980(void* p);
    void M7449a0(int a, void* p);
    void M7461e0(void* p);
    void M744940(int a, void* p);
    char pad[0x394];
    int race;
};

struct RaceIdentifier {
    void* vt;
    char flag;
    char c5, c6, c7;
    int pad[15];
    int value;
};

struct Session {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual Player* GetPlayer();
    void SetField(RaceIdentifier* id, int x);
    void KeyPair(int a, int b, int c, int d, int e, int f);
};

extern Session* g_01277b7c;

// FUNCTION: 00713db0
void PCNetwork_SendRace()
{
    Session* s = g_01277b7c;
    Player* p = s->GetPlayer();
    if (g_011b63ea != 0) {
        p->M744980(&g_0109ac98);
        p->M7449a0(0, &g_0109ac98);
    } else {
        p->M7461e0(&g_0109ac98);
        p->M744940(0, &g_0109ac98);
    }
    RaceIdentifier id;
    id.value = p->race;
    id.flag = 0;
    id.vt = &PCNetwork_RaceIdentifier_vftable;
    s->SetField(&id, 0);
    s->KeyPair(1, 0, 0, 1, 0, 0);
}
