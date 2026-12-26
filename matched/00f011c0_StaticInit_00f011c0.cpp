// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program for the object of the sound engine at 0195ae98; the function it calls is empty.
// NAME: WwiseObject_Cleanup_0195ae98
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f011c0
T g_StaticInit_00f011c0;
