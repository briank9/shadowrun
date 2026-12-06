// CDedicatedServerBrowser constructor: inlined CXUIBaseScene ctor (base vptr store is dead), then own fields.

struct SceneState {         // +0x24
    char field_24;          // +0x24
    char field_25;          // +0x25
    int field_28;           // +0x28
    int field_2c;           // +0x2c
    int field_30;           // +0x30
    char field_34;          // +0x34
    int field_38;           // +0x38
    SceneState() : field_2c(4), field_30(4) {
    }
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    void* xuiScene;         // +0x04
    void* pcGuideButton;    // +0x08
    void* xboxBackButton;   // +0x0c
    void* xboxSelectButton; // +0x10
    void* xboxPartyButton;  // +0x14
    void* xboxXButton;      // +0x18
    void* txtHelp;          // +0x1c
    void* txtHelp1;         // +0x20
    SceneState state;       // +0x24
    int pad_3c[4];          // +0x3c
    int field_4c;           // +0x4c
    bool field_50;          // +0x50
    CXUIBaseScene() : xuiScene(0), pcGuideButton(0), xboxBackButton(0), xboxSelectButton(0),
                      xboxPartyButton(0), xboxXButton(0), txtHelp(0), txtHelp1(0) {
        state.field_38 = 0;
        state.field_24 = 1;
        state.field_34 = 0;
        state.field_25 = 0;
        field_4c = 0;
        field_50 = false;
    }
};

extern char CDedicatedServerBrowser_vftable;   // 0x00f0d124

struct CDedicatedServerBrowser : CXUIBaseScene {
    int field_54, field_58, field_5c, field_60, field_64, field_68, field_6c, field_70;
    int field_74, field_78, field_7c, field_80, field_84, field_88, field_8c;
    void* field_90;
    void* field_94;
    CDedicatedServerBrowser();
};

// FUNCTION: 004171a0
CDedicatedServerBrowser::CDedicatedServerBrowser() {
    vftable = &CDedicatedServerBrowser_vftable;
    field_54 = 0;
    field_58 = 0;
    field_5c = 0;
    field_60 = 0;
    field_64 = 0;
    field_68 = 0;
    field_6c = 0;
    field_70 = 0;
    field_74 = 0;
    field_78 = 0;
    field_7c = 0;
    field_80 = 0;
    field_84 = 0;
    field_88 = 0;
    field_8c = 0;
    field_90 = 0;
    field_94 = 0;
}
