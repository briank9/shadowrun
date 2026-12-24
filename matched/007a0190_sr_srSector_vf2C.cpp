// STATUS: MATCH (normal virtual Query(void* a) for virtual tail jmp)
// DOES: [Map] Passes a question on to the map that all sectors belong to (slot 2C).
// NAME: sr::srSector::QueryMap2C
namespace sr {
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual int Query(void* a);
};
struct Entry { Obj* obj; unsigned tag; };
extern Entry g_handles[];
__forceinline Obj* Resolve(volatile Entry* p, const unsigned& h) {
    Obj* obj = p->obj;
    unsigned tag = p->tag;
    unsigned handle = h;
    volatile Entry e;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = handle;
    if (a == b) return e.obj;
    return 0;
}
struct World {
    char pad[0x9c];
    unsigned handle;
};
extern World* g_world;
struct srSector { int vf2C(void* a); };

// FUNCTION: 007a0190
int srSector::vf2C(void* a) {
    unsigned* h = &g_world->handle;
    Obj* obj = Resolve(&g_handles[*h & 0xffff], *h);
    return obj->Query(a);
}
}
