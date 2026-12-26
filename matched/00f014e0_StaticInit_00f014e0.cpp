// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the list of the menu library at 019885a4 and frees its memory.
// NAME: XuiList_Cleanup_019885a4
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f014e0
T g_StaticInit_00f014e0;
