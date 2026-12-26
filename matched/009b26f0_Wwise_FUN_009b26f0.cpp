// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b26f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the layer with the given number from a layer container; returns 15 when it is unknown.
// NAME: Wwise::LayerCntr_RemoveLayer

struct Obj {
    virtual void Vf0();
    virtual void Vf4();
    virtual void Release();
    void Set_009c0f60(int x);
};

struct Sub264 {
    Obj* GetPtrAndAddRef(int id);
};

struct SubAC {
    int Remove(Obj* p);
};

struct Sys {
    char pad[0x264];
    Sub264 m_sub264;
};

extern Sys* g_pSys;

struct Owner {
    char pad[0xac];
    SubAC m_subAC;

    int RemoveChild(int id);
};

int Owner::RemoveChild(int id) {
    Obj* p = g_pSys->m_sub264.GetPtrAndAddRef(id);
    if (!p)
        return 0xf;
    int r = m_subAC.Remove(p);
    if (r == 1) {
        p->Set_009c0f60(0);
        p->Release();
    }
    p->Release();
    return r;
}
