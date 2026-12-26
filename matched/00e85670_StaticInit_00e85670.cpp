// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 01277ba4, which protects the application, and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_01277ba4
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00e85670
T g_StaticInit_00e85670;
