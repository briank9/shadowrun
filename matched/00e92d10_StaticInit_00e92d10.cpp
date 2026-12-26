// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 01941a38, which protects the list of particle groups, and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_01941a38
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00e92d10
T g_StaticInit_00e92d10;
