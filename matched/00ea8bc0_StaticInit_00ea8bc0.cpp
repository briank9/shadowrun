// STATUS: MATCH (automatch: staticinit import_atexit)
extern "C" __declspec(dllimport) void __stdcall ImportedInit(void*);
struct T {
    int data[6];
    T() { ImportedInit(data); }
    ~T();
};

// FUNCTION: 00ea8bc0
T g_StaticInit_00ea8bc0;
