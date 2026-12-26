// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Pauses or resumes the path along which a playing sound moves.
// NAME: Wwise::PBI_PausePath_009bbf30
struct Mgr {
    void Enable(void* p);
    void Disable(void* p);
};
extern Mgr* g_pMgr;
struct Obj {
    char pad[0x110];
    void* target;
    void Wwise_FUN_009bbf30(bool flag);
};

// FUNCTION: 009bbf30
void Obj::Wwise_FUN_009bbf30(bool flag) {
    if (target) {
        if (flag)
            g_pMgr->Enable(target);
        else
            g_pMgr->Disable(target);
    }
}
