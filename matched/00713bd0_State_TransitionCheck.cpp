// STATUS: MATCH
// DOES: [Menus] Refreshes the list of found matches in the private match menus when the search or the list of game packages is ready.
// NAME: GameBrowser_RefreshIfReady
struct Key { bool CompareNotEqual(const void* k); };
struct Loader {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23();
    virtual int IsReady();   // +0x90
    char pad_4[0xd0];
    Key* key;                // +0xd4
    char pad_d8[0x1c6 - 0xd8];
    bool pending;            // +0x1c6
    char pad_1c7;
    bool flag;               // +0x1c8
    char pad_1c9[3];
    int state;               // +0x1cc
};
struct CSWrap {
    bool HasEntries();
    void CallWithLock(void (*fn)(Loader*), Loader* arg);
};
struct AdvGame { char pad[0x1e]; bool active; };

extern Loader* g_loader;
extern CSWrap* g_csWrap;
extern char g_key[];
extern int g_busy;
extern bool g_needReset;
extern AdvGame g_advGame;
extern bool g_advD8;
extern bool g_advD9;
void Stats_ResetAndRebuild(int a, bool b);
void Loader_ProcessPackageList(Loader* l);

// FUNCTION: 00713bd0
bool State_TransitionCheck(bool flag)
{
    Loader* o = g_loader;
    if ((o->pending || flag) && !o->key->CompareNotEqual(g_key) && o->IsReady()) {
        o->pending = false;
        o->flag = flag;
        if (g_busy == 0) {
            if (o->state == 1) {
                if (g_needReset)
                    Stats_ResetAndRebuild(0, 0);
                if (g_advGame.active && g_advD9) {
                    o->flag = true;
                    flag = false;
                } else {
                    if (g_advD8) {
                        g_advGame.active = true;
                        if (!g_advD9)
                            goto skip;
                    }
                }
                g_advGame.active = false;
            skip:
                if (g_advD8)
                    Stats_ResetAndRebuild(1, flag);
            } else if (o->state == 0) {
                CSWrap* w = g_csWrap;
                if (w->HasEntries())
                    w->CallWithLock(Loader_ProcessPackageList, o);
            }
            return true;
        }
    }
    return false;
}
