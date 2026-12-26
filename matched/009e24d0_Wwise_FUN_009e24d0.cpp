// STATUS: MATCH (gen_clusters: G16)
// DOES: [Audio] Sets the vtable 00f65fa4 (the reverb settings) and destroys the lock at +0x04 of the object.
// NAME: Wwise_Obj_SetValues_009e24d0
// non-deleting virtual dtor: vptr reset, DeleteCriticalSection(&cs at +0x4).
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* p);
struct X {
    int cs[6];                                         // +0x4
    virtual ~X();
};

// FUNCTION: 009e24d0
X::~X() { DeleteCriticalSection(&cs); }
