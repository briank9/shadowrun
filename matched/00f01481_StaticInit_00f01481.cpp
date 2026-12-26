// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: frees the memory block of the menu library at 019884f8 and clears its two numbers.
// NAME: XuiBuffer_Cleanup_019884f8
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01481
T g_StaticInit_00f01481;
