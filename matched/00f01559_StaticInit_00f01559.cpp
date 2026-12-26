// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the object of the menu library at 01988bf0.
// NAME: XuiObject_Cleanup_01988bf0
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01559
T g_StaticInit_00f01559;
