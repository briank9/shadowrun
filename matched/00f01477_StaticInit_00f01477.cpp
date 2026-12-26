// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: frees the entries of a table with 27 rows of the menu library at 019874f0.
// NAME: XuiTable_Cleanup_019874f0
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01477
T g_StaticInit_00f01477;
