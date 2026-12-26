// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock in the object of the menu library at 01988754 and destroys the object.
// NAME: XuiLock_Cleanup_01988754
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f0151f
T g_StaticInit_00f0151f;
