// TARGET: 0x00ad12d0
// FUNCTION: 0x00ad12d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// NAME: hkSimulationIsland::vf01

struct IReporter {
    virtual void m00() = 0;
    virtual void begin(const char* name, int kind) = 0; // 0x04
    virtual void array(const char* name, int kind, void* ptr, int size, int cap) = 0; // 0x08
    virtual void obj(const char* name, int kind, void* ptr) = 0; // 0x0c
    virtual void push(const char* name) = 0; // 0x10
};

struct ConInst {
    int pad00[3];
    void* data; // 0x0c
};

struct MasterCon {
    ConInst* inst; // 0x00
    unsigned char pad04[0x2c]; // total 0x30
};

struct Entity {
    unsigned char pad00[0x6c];
    MasterCon* conMst;          // 0x6c
    unsigned short numConMst;   // 0x70
    unsigned short capConMst;   // 0x72
    void** conSlv;              // 0x74
    int numConSlv;              // 0x78
    int capConSlv;              // 0x7c
    void* runtime;              // 0x80
    int runtimeSize;            // 0x84
    int runtimeCap;             // 0x88
};

struct hkSimulationIsland {
    unsigned char pad00[0x4c];
    Entity** entities;  // 0x4c
    int numEntities;    // 0x50
    int capEntities;    // 0x54

    void vf01(IReporter* r);
};

void hkSimulationIsland::vf01(IReporter* r) {
    r->begin(0, 8);
    if (capEntities >= 0) {
        r->array("EntityPtrs", 8, entities, numEntities * 4, capEntities * 4);
    }
    for (int i = 0; i < numEntities; ++i) {
        Entity* e = entities[i];
        r->obj("Entity", 2, e);
        r->push("Constraints");
        if ((e->capConMst & 0x8000) == 0) {
            r->array("ConMstPtr", 8, e->conMst, e->numConMst * 0x30, (e->capConMst & 0x3fff) * 0x30);
        }
        if (e->capConSlv >= 0) {
            r->array("ConSlvPtr", 8, e->conSlv, e->numConSlv * 4, e->capConSlv * 4);
        }
        for (int j = 0; j < e->numConMst; ++j) {
            ConInst* ci = e->conMst[j].inst;
            r->obj("ConInstance", 2, ci);
            r->obj("ConData", 1, ci->data);
        }
        if (e->runtimeCap >= 0) {
            r->array("Runtime", 4, e->runtime, e->runtimeSize, e->runtimeCap & 0x3fffffff);
        }
    }
}
