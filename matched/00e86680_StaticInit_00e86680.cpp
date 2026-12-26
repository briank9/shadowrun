// STATUS: MATCH (automatch: staticinit import_atexit)
// DOES: [Startup] Creates the lock at 01279088, which protects the lists of objects that listen to events, and registers the clean-up that deletes it when the program ends.
// NAME: Lock_Init_01279088
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00e86680
T g_StaticInit_00e86680;
