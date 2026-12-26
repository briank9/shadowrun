// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 012764b0, which protects file requests, and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_012764b0
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00e82730
T g_StaticInit_00e82730;
