// STATUS: MATCH
// DOES: [Menus] Creates the main menu with all its fields empty.
// NAME: CSRMainMenu::CSRMainMenu
struct CXuiBase {
    void* controls[8];
    CXuiBase() {
        for (int i = 0; i < 8; ++i)
            controls[i] = 0;
    }
};
struct CXUIBaseScene : CXuiBase {
    char field24, field25;
    int field28;
    struct Pair { int a, b; Pair() : a(4), b(4) {} } field2c;
    char field34;
    int field38, reserved[4], field4c;
    bool field50;
    virtual ~CXUIBaseScene();
    CXUIBaseScene() {
        field38 = 0;
        field24 = 1;
        field34 = 0;
        field25 = 0;
        field4c = 0;
        field50 = false;
    }
};
struct CSRMainMenu : CXUIBaseScene {
    void* items[7];
    CSRMainMenu();
};

// FUNCTION: 004158f0
CSRMainMenu::CSRMainMenu() {
    for (int i = 0; i < 7; ++i)
        items[i] = 0;
}
