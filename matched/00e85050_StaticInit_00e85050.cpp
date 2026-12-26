// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 01277b38, which protects the store of pose nodes, and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_01277b38
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00e85050
T g_StaticInit_00e85050;
