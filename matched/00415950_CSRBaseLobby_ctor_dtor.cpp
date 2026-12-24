// STATUS: MATCH
// DOES: [Menus] Creates the common part of all lobbies with all its fields empty.
// NAME: CSRBaseLobby::CSRBaseLobby
// field_2c/field_30 = sub-struct with inline ctor (moves the lea ecx past their stores); member ctor at +0x58 is throw().
struct CXuiBase {
    void* xuiScene; void* pcGuideButton; void* xboxBackButton; void* xboxSelectButton;
    void* xboxPartyButton; void* xboxXButton; void* txtHelp; void* txtHelp1;
    CXuiBase() { xuiScene = 0; pcGuideButton = 0; xboxBackButton = 0; xboxSelectButton = 0;
                 xboxPartyButton = 0; xboxXButton = 0; txtHelp = 0; txtHelp1 = 0; }
};
struct CXUIBaseScene : CXuiBase {
    char field_24; char field_25; int field_28;
    struct P { int a, b; P() { a = 4; b = 4; } } field_2c;
    char field_34; int field_38; int pad_3c[4]; int field_4c; bool field_50;
    virtual ~CXUIBaseScene();
    CXUIBaseScene() {
                field_38 = 0; field_24 = 1; field_34 = 0; field_25 = 0; field_4c = 0; field_50 = false;
    }
};
struct SlotData {
    int d[(0x35108 - 0x58) / 4];
    SlotData() throw();
};
struct CSRBaseLobby : CXUIBaseScene {
    int field_54;
    SlotData slots;           // +0x58
    short field_35108;
    char field_3510a; char pad_3510b;
    int field_3510c, field_35110, field_35114, field_35118, field_3511c, field_35120, field_35124, field_35128;
    int field_3512c, field_35130, field_35134, field_35138, field_3513c, field_35140, field_35144, field_35148;
    int field_3514c, field_35150, field_35154;
    int field_35158, field_3515c, field_35160, field_35164, field_35168;
    int pad_3516c[4];
    char field_3517c; char field_3517d;
    CSRBaseLobby();
};
// FUNCTION: 00415950 ??0CSRBaseLobby@@QAE@XZ
CSRBaseLobby::CSRBaseLobby() {
    field_3510c = 0; field_35110 = 0; field_35114 = 0; field_35118 = 0; field_3511c = 0; field_35120 = 0;
    field_35124 = 0; field_35128 = 0; field_3512c = 0; field_35130 = 0; field_35134 = 0; field_35138 = 0;
    field_3513c = 0; field_35140 = 0; field_35144 = 0; field_35148 = 0; field_3514c = 0;
    field_35158 = 0; field_3515c = 0; field_35160 = 0; field_35164 = 0; field_35168 = 0;
    field_3517c = 0; field_3510a = 0; field_3517d = 1;
}
