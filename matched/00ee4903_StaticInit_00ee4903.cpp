// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 01988bb8, which protects the menu library, and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_01988bb8
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00ee4903
T g_StaticInit_00ee4903;
