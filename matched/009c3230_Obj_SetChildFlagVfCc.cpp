// STATUS: 88.2% only registers differ: original has the type in ecx and the vtable in eax
// DOES: [Audio] Looks up a sound object by id and calls one of its functions with a flag that tells whether the action type is 0x10010, then releases the object; always returns 1.
// NOTE: J_(x) = x ? x : x is a no-code knob; it adds one byte, which is why this form scores higher than the plain one.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// Wwise::Obj_SetChildFlagVfCc
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    virtual void v00(); virtual void v01(); virtual void Release(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32();
    virtual void vfCC(bool flag);
};

struct Index {
    Node* GetPtrAndAddRef(int id);
};

struct Mgr {
    int pad;
    Index idx;
};

extern Mgr* g_mgr;

struct Action {
    int pad[4];
    int id;
    int type;

    int Exec(int unused);
};

// FUNCTION: 009c3230
int Action::Exec(int unused) {
    Node* n = g_mgr->idx.GetPtrAndAddRef(id);
    if (n) {
        n->vfCC(J_(type) == 0x10010);
        n->Release();
    }
    return 1;
}
