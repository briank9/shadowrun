// STATUS: MATCH
// DOES: [Menus] Creates a small notice with all its fields empty.
// NAME: CToast::CToast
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

struct __declspec(novtable) CSRLogoMid : CXUIBaseScene {
    int field_54, field_58, field_5c;
    CSRLogoMid() { field_5c = 0; field_54 = 0; field_58 = 0; }
};

struct CSRLogoC : CSRLogoMid {
    int field_60;
    CSRLogoC();
};

// FUNCTION: 00417fb0
CSRLogoC::CSRLogoC() {
    field_60 = 0;
}
