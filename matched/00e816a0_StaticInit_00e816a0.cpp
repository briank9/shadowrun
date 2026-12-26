// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 01268d7c, which protects the list of all file request queues, and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_01268d7c
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00e816a0
T g_StaticInit_00e816a0;
