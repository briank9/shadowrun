// STATUS: MATCH (built with tools/match/ltcg.py: the original is LTCG; ScreenStack::Count/Top are out-of-line here and inlined at link time, which keeps the size() recompute and the first-null retest)
// DOES: [Menus] Activates the top screen of those open during a match; when none is left, the menu is closed.
// NAME: sr::XUIHudManager::ActivateTopScreen
#define _SECURE_SCL 0
#include <vector>
struct Screen;
struct Screen {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18f(); virtual void v19(); virtual void v20();
    virtual void Activate();
    char pad[0x20];
    char m_flag24;
};
struct Ctl { void SetStateFlags(int a, int b); };   // 0x712180
extern Ctl* g_ctl;   // 0x1277b7c
struct ScreenStack { char pad[0x40]; std::vector<Screen*> screens; unsigned Count(); Screen* Top(); };
unsigned ScreenStack::Count() { return screens.size(); }
Screen* ScreenStack::Top() { if (Count() == 0) return 0; return screens[Count() - 1]; }
extern ScreenStack* g_screenStack;
struct SceneMgr { char pad[0x5d]; bool m_flag5d; void SetActiveView(Screen* s, int a, int b); };   // 0x423690
extern SceneMgr* g_sceneMgr;   // 0x11b63d8

inline Screen* TopScreen()
{
    std::vector<Screen*>& v = g_screenStack->screens;
    return v.empty() ? 0 : v[v.size() - 1];
}

struct Menu {
    char pad[0x40];
    std::vector<Screen*> items;
    void InvokeLast();
};

// FUNCTION: 00734cc0
void Menu::InvokeLast()
{
    Ctl* c = g_ctl;
    if (items.empty()) {
        c->SetStateFlags(0, 0);
        return;
    }
    Screen* s = g_screenStack->Top();
    g_sceneMgr->m_flag5d = s->m_flag24 != 0;
    c->SetStateFlags(1, 0);
    s->Activate();
    g_sceneMgr->SetActiveView(s, 1, 0);
}
