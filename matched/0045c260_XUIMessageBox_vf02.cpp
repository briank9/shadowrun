// STATUS: MATCH
// DOES: [Menus] Sets up the message box.
// NAME: XUIMessageBox::OnInit
// XUIMessageBox::vf02: stores this in a global, switches the scene view, resolves three child controls,
// focuses the second (or the first) if found, then calls the base vf02.

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    char pad_4[0x21];       // +0x04
    unsigned char field_25; // +0x25
    char pad_26[0x22];      // +0x26..0x47
    unsigned field_48;      // +0x48
    unsigned field_4c;      // +0x4c
    char pad_50[4];         // +0x50
    void vf02(int a, int b);
};

struct XUIMessageBox : CXUIBaseScene {
    char pad_54[4];
    unsigned field_58;
    unsigned field_5c;
    unsigned field_60;
    char pad_64[0x18];
    unsigned char field_7c;
    char pad_7d[0xb];
    int field_88;
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
    void vf02(int a, int b);
};

extern XUIMessageBox* g_currentMsgBox;   // 0x011e82a0
extern SceneMgr* g_sceneMgr;             // 0x011b63d8

// FUNCTION: 0045c260
void XUIMessageBox::vf02(int param_2, int param_3) {
    field_25 = 0;
    g_currentMsgBox = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    field_7c = 0;
    ResolveNamedEntryAndWalk(L"btn_yes", &field_58);
    ResolveNamedEntryAndWalk(L"btn_no", &field_5c);
    ResolveNamedEntryAndWalk(L"txt_popup", &field_60);
    if (field_5c != 0) {
        unsigned v = field_5c;
        field_4c = v;
        field_48 = v;
    } else if (field_58 != 0) {
        unsigned v = field_58;
        field_4c = v;
        field_48 = v;
    }
    field_88 = 0;
    CXUIBaseScene::vf02(param_2, param_3);
}
