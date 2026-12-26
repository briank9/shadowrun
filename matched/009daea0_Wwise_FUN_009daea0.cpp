// STATUS: MATCH (gen_clusters: G16)
// DOES: [Audio] Sets the vtable 00f659ec and destroys the lock at +0x3c of the object.
// NAME: Wwise_Obj_SetValues_009daea0
// non-deleting virtual dtor: vptr reset, DeleteCriticalSection(&cs at +0x3c).
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* p);
struct X {
    char pad_4[0x38];
    int cs[6];                                         // +0x3c
    virtual ~X();
};

// FUNCTION: 009daea0
X::~X() { DeleteCriticalSection(&cs); }
