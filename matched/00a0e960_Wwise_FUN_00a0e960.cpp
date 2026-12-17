// STATUS: MATCH (gen_clusters: G16)
// non-deleting virtual dtor: vptr reset, DeleteCriticalSection(&cs at +0x4).
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* p);
struct X {
    int cs[6];                                         // +0x4
    virtual ~X();
};

// FUNCTION: 00a0e960
X::~X() { DeleteCriticalSection(&cs); }
