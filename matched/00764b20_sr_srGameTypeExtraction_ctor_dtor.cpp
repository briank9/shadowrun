// STATUS: MATCH
// DOES: [Game modes] Destroys the extraction mode.
// NAME: sr::srGameTypeExtraction::~srGameTypeExtraction
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void Release();   // +0x54
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct PoisonBlock {
    int v;
    void Clear();                                          // 0x4eaa00
    ~PoisonBlock() { Clear(); }
};

namespace sr {
struct srGameType {
    virtual ~srGameType();                                 // 0x75f7b0
    char pad_4[0x40c];
};

struct srGameTypeExtraction : srGameType {
    unsigned hdl;                                          // +0x410
    char pad_414[0x18];
    PoisonBlock b0;                                        // +0x42c
    PoisonBlock b1;                                        // +0x430
    PoisonBlock b2;                                        // +0x434
    PoisonBlock b3;                                        // +0x438
    virtual ~srGameTypeExtraction();
};

// FUNCTION: 00764b20
srGameTypeExtraction::~srGameTypeExtraction() {
    Obj* o = Resolve(&g_HandleTable[hdl & 0xffff], hdl);
    if (o)
        o->Release();
}
}
