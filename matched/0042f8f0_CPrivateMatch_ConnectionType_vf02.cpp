// STATUS: MATCH
// DOES: [Menus] Sets up the screen that asks for the kind of connection of a private match.
// NAME: CPrivateMatch_ConnectionType::OnInit
// CPrivateMatch_ConnectionType::vf02: stores this in a global, switches the scene view, resolves the three
// connection-type buttons, picks the default focus button (Xbox Live or System Link), then calls the base vf02.

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    char pad_4[0x44];       // +0x04..0x47
    unsigned field_48;      // +0x48
    unsigned field_4c;      // +0x4c
    char pad_50[4];         // +0x50
    void vf02(int a, int b);
};

struct CPrivateMatch_ConnectionType : CXUIBaseScene {
    unsigned field_54;
    unsigned field_58;
    unsigned field_5c;
    unsigned char field_60;
    unsigned char field_61;
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
    void vf02(int a, int b);
};

extern CPrivateMatch_ConnectionType* g_currentConnType;   // 0x011e2f58
extern SceneMgr* g_sceneMgr;                               // 0x011b63d8
extern char g_isXboxLive_11b640b;                          // 0x011b640b

// FUNCTION: 0042f8f0
void CPrivateMatch_ConnectionType::vf02(int param_2, int param_3) {
    g_currentConnType = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    field_60 = 0;
    field_61 = 0;
    ResolveNamedEntryAndWalk(L"btn_XboxLive", &field_54);
    ResolveNamedEntryAndWalk(L"btn_SystemLink", &field_58);
    ResolveNamedEntryAndWalk(L"btn_Local", &field_5c);
    if (g_isXboxLive_11b640b != 0) {
        unsigned v = field_54;
        field_4c = v;
        field_48 = v;
    } else {
        unsigned v = field_58;
        field_4c = v;
        field_48 = v;
    }
    CXUIBaseScene::vf02(param_2, param_3);
}
