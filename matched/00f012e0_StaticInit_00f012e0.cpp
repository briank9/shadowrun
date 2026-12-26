// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: closes the Windows semaphore at 0195b8f0, with which the locks of the physics engine work.
// NAME: HavokSemaphore_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f012e0
T g_StaticInit_00f012e0;
