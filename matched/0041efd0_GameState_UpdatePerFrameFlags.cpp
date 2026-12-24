// STATUS: MATCH
// DOES: [Menus] Updates the menus once per frame: the open screens, the next waiting alert and the marks that say whether network play is allowed.
// NAME: CXUISceneManager::Update
struct Sub {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void Update();
};

struct ListObj { bool IsEmpty(); bool IsStateTwo(); };
struct AudioObj { bool IsActive(); bool IsLoggedIn(); };
struct Cfg { char pad[0xc]; unsigned mode; };
struct Opts { char pad[0x1cc]; int mode; };

extern ListObj g_list;
extern int g_listMode;
extern int g_gameMode;
extern AudioObj g_audio;
extern Cfg* g_cfg;
extern Opts* g_opts;
extern bool g_flag6404;
extern bool g_flag63ee;
extern bool g_flag63de;

static __forceinline bool CfgOk()
{
    unsigned v = g_cfg->mode;
    if (v >= 3) return false;
    return v != 2;
}

static __forceinline void SetFlag(int mode)
{
    switch (mode) {
    case 0:
        g_flag6404 = true;
        break;
    case 1: {
        unsigned v = g_cfg->mode;
        if (v < 3) g_flag6404 = v != 2;
        else g_flag6404 = false;
        break;
    }
    case 2:
        g_flag6404 = true;
        break;
    case 3:
        g_flag6404 = true;
        break;
    }
}

struct GameState {
    char pad0[0x64];
    Sub* m64;
    Sub* m68;
    Sub* m6c;
    int m70;
    char pad74[0x10];
    int m84;
    void PopAndDispatch();
    void UpdatePerFrameFlags();
};

// FUNCTION: 0041efd0
void GameState::UpdatePerFrameFlags()
{
    if (m68) m68->Update();
    if (m6c) m6c->Update();
    if (m64) m64->Update();
    if (!m70 && m84) PopAndDispatch();
    g_flag6404 = false;
    if (g_gameMode == 7) {
        g_flag63ee = !g_list.IsEmpty() && !g_list.IsStateTwo();
        SetFlag(g_listMode);
    } else {
        SetFlag(g_opts->mode);
    }
    g_flag63de = g_audio.IsActive() && !g_audio.IsLoggedIn() && g_gameMode != 7;
}
