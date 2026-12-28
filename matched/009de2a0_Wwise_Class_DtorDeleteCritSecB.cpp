// STATUS: MATCH
// FUNCTION: 0x009de2a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a stream object with its locks and frees its memory if asked to.
// NAME: Wwise::StreamDeferred_DeletingDestructor

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Obj {
    char pad[0x38];
    char cs[24];
    Obj();
    virtual ~Obj() {
        DeleteCriticalSection(cs);
    }
};
Obj::Obj() {}
