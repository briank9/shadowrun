// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 0195ae80, which protects the orders of the sound engine, and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_0195ae80
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00ea8b20
T g_StaticInit_00ea8b20;
