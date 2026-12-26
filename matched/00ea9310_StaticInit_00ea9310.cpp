// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the Windows semaphore at 0195b8f0, with which the locks of the physics engine work, and registers its clean-up.
// NAME: HavokSemaphore_Init
struct T {
    int data[4];
    T(int, int);
    ~T();
};

// FUNCTION: 00ea9310
T g_StaticInit_00ea9310(1, 1);
