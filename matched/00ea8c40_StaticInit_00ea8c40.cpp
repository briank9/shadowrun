// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 0195b018, which protects the sound engine (used by one enter and one leave function), and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_0195b018
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00ea8c40
T g_StaticInit_00ea8c40;
