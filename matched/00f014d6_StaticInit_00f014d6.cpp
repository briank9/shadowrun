// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the list of the menu library at 01988594 and frees its memory.
// NAME: XuiList_Cleanup_01988594
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f014d6
T g_StaticInit_00f014d6;
