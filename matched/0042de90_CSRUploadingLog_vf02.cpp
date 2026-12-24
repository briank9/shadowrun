// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Menus] Sets up the screen shown while a log is sent.
// NAME: CSRUploadingLog::OnInit

struct SceneMgr {
    void SetActiveView(void* v, int a, int b);
};

extern SceneMgr* g_11b63d8;
extern void* g_11e2720;

struct CXUIBaseScene {
    char pad_0[0x54];
    void vf02(int a, int b);
};

struct CSRUploadingLog : CXUIBaseScene {
    void ResolveNamedEntryAndWalk(const wchar_t* name, void* p);
    void vf02(int param_2, int param_3);
};

// FUNCTION: 0042de90
void CSRUploadingLog::vf02(int param_2, int param_3)
{
    g_11e2720 = this;
    g_11b63d8->SetActiveView(this, 1, 0);
    ResolveNamedEntryAndWalk(L"UploadingStatus", (char*)this + 0x54);
    CXUIBaseScene::vf02(param_2, param_3);
}
