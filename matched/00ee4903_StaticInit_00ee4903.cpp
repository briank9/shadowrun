// STATUS: MATCH (automatch: staticinit import_atexit)
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00ee4903
T g_StaticInit_00ee4903;
