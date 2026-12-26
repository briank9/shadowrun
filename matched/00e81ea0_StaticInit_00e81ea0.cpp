// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 01268e60, which protects the lists of object references, and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_01268e60
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00e81ea0
T g_StaticInit_00e81ea0;
