// STATUS: 100.0% MATCH
// FUNCTION: 00bd3080
// FLAGS: /O2 /Gy
// DOES: [Rendering] Loads a picture file and copies it into the level of a volume texture that has the same size.
// NAME: VolumeTexture_ReplaceLevelFromFile
struct GuidBD3 {
    unsigned int a, b, c;
    unsigned int pad[4];
};
struct DescBD3 {
    unsigned int pad[4];
    unsigned int a, b, c;
};
struct ItemBD3;
struct ItemVtbl {
    void* pad0[2];
    void (__stdcall* release)(ItemBD3* self);
    void* pad1[5];
    void (__stdcall* getDesc)(ItemBD3* self, DescBD3* out);
};
struct ItemBD3 { ItemVtbl* vtbl; };
struct ContainerBD3;
struct ContainerVtbl {
    void* pad0[13];
    int (__stdcall* getCount)(ContainerBD3* self);
    void* pad1[4];
    void (__stdcall* getItem)(ContainerBD3* self, int idx, ItemBD3** out);
};
struct ContainerBD3 { ContainerVtbl* vtbl; };
struct GlobalMgrBD3 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void free(void* p);
};
extern GlobalMgrBD3* g_mgrBD3;
extern "C" void* __cdecl LookupBD3(void* arg, GuidBD3* outGuid);
extern "C" void __cdecl BindBD3(ContainerBD3* c, int idx, void* obj, int flag);

void __cdecl FUN_00bd3080(ContainerBD3* c, void* arg) {
    GuidBD3 targetGuid;
    void* obj = LookupBD3(arg, &targetGuid);
    int n = c->vtbl->getCount(c);
    for (int i = 0; i < n; i++) {
        ItemBD3* item;
        c->vtbl->getItem(c, i, &item);
        DescBD3 desc;
        item->vtbl->getDesc(item, &desc);
        item->vtbl->release(item);
        if (desc.a == targetGuid.a &&
            desc.b == targetGuid.b &&
            desc.c == targetGuid.c) {
            BindBD3(c, i, obj, 0);
            break;
        }
    }
    g_mgrBD3->free(obj);
}
