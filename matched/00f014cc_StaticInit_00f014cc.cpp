// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: empties and frees the table that the object of the menu library at 019885b4 owns, and then the object.
// NAME: XuiTable_Cleanup_019885b4
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f014cc
T g_StaticInit_00f014cc;
