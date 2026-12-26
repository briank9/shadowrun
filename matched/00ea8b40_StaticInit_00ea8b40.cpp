// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Clears the global object of the sound engine at 0195ae98, which the conversion tables use, and registers its clean-up.
// NAME: WwiseObject_Init_0195ae98
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00ea8b40
T g_StaticInit_00ea8b40;
