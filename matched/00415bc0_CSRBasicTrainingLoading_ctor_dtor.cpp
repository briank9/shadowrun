// STATUS: MATCH
// DOES: [Menus] Creates the loading screen of the basic training with all its fields empty.
// NAME: CSRBasicTrainingLoading::CSRBasicTrainingLoading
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
struct CSRBasicTrainingLoading : CXUIBaseScene {
    void* items[8];
    CSRBasicTrainingLoading();
};

// FUNCTION: 00415bc0
CSRBasicTrainingLoading::CSRBasicTrainingLoading() {
    for (int i = 0; i < 8; ++i)
        items[i] = 0;
    field24 = 0;
}
