// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: empties the global linked list at 010f906c, which messages with replicated data use.
// NAME: ReplicationList_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01010
T g_StaticInit_00f01010;
