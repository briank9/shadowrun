// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 0195af04, which protects the sound engine (used where queues are filled and orders are given out), and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_0195af04
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00ea8bc0
T g_StaticInit_00ea8bc0;
