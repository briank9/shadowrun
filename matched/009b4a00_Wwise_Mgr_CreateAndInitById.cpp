// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes the sound object with the given number a child of this mixer bus; returns 15 when it is unknown.
// NAME: Wwise::Bus_AddChild
// FUNCTION: 009b4a00

struct HostObj;

struct ChildObj {
    virtual void vfn00();
    virtual void vfn04();
    virtual void Release();
    virtual void vfn0c();
    virtual void vfn10();
    virtual void vfn14();
    virtual void vfn18();
    virtual void vfn1c();
    virtual void vfn20();
    virtual void vfn24();
    virtual void vfn28();
    virtual void SetParent(HostObj* p);
};

struct IndexMap {
    ChildObj* GetPtrAndAddRef(unsigned int id);
};

struct GlobalIndex {
    int pad0;
    IndexMap m_idx;
};

extern GlobalIndex* g_pIndex;

struct ChildMap {
    void* Set(unsigned int id, ChildObj* p);
};

struct HostObj {
    virtual void vfn00();
    virtual void AddRef();
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d();
    virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d();
    virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual int CanAddChild(ChildObj* p); // +0x128 (index 74 = 0x4a)

    char pad[0x60];
    ChildMap m_map;

    int AddChildById(unsigned int id);
};

int HostObj::AddChildById(unsigned int id) {
    if (!id)
        return 0xe;
    ChildObj* p = g_pIndex->m_idx.GetPtrAndAddRef(id);
    if (!p)
        return 0xf;
    int res = CanAddChild(p);
    if (res == 1) {
        if (!m_map.Set(id, p))
            res = 2;
        else {
        p->SetParent(this);
        AddRef();
        }
    }
    p->Release();
    return res;
}
