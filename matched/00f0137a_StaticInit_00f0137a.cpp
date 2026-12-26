// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: runs one imported function on eleven locks of the menu library; probably it deletes them.
// NAME: XuiLocks_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f0137a
T g_StaticInit_00f0137a;
