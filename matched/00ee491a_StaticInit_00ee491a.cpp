// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the object of the menu library at 01988bf0 with empty values and registers its clean-up.
// NAME: XuiObject_Init_01988bf0
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00ee491a
T g_StaticInit_00ee491a;
