// STATUS: MATCH
// DOES: [Menus] Creates the screen before the lobby with all its fields empty.
// NAME: CPreLobby::CPreLobby
struct CXuiBase {
    void* xuiScene; void* pcGuideButton; void* xboxBackButton; void* xboxSelectButton;
    void* xboxPartyButton; void* xboxXButton; void* txtHelp; void* txtHelp1;
    CXuiBase() { xuiScene = 0; pcGuideButton = 0; xboxBackButton = 0; xboxSelectButton = 0;
                 xboxPartyButton = 0; xboxXButton = 0; txtHelp = 0; txtHelp1 = 0; }
};
struct CXUIBaseScene : CXuiBase {
    char field_24; char field_25; int field_28;
    int field_2c; int field_30;
    char field_34; int field_38; int pad_3c[4]; int field_4c; bool field_50;
    virtual ~CXUIBaseScene();
    CXUIBaseScene() {
        field_2c = 4; field_30 = 4;
        field_38 = 0; field_24 = 1; field_34 = 0; field_25 = 0; field_4c = 0; field_50 = false;
    }
};
struct CPreLobby : CXUIBaseScene {
    int field_54, field_58, field_5c, field_60, field_64, field_68, field_6c;
    int field_70, field_74, field_78, field_7c, field_80, field_84;
    CPreLobby();
};

// FUNCTION: 004183a0
CPreLobby::CPreLobby() {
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
}
