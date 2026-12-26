// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clears the global record at 011e7e38 with two keys; the text function of the server list reads it.
// NAME: ServerListKeys_Init
struct T {
    int data[4];
    T();
};

// FUNCTION: 00e80a20
T g_StaticInit_00e80a20;
