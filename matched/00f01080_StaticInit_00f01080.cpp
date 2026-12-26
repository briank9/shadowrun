// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: empties the global record at 01540600, with which results of a match are reported to LIVE.
// NAME: GameReport_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01080
T g_StaticInit_00f01080;
