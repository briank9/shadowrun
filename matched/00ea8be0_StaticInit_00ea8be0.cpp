// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 0195af58, which protects the sound engine (used by playing sounds), and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_0195af58
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00ea8be0
T g_StaticInit_00ea8be0;
