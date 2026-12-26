// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c1cd0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the order of an action (stop, pause or resume) to its sound object, with a fade whose time may vary at random; returns 15 when the object is unknown.
// NAME: Wwise::ActionActive_ExecOnTarget

struct HandleObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Release();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual int Execute(void* pRec);
};

struct HandleIndex {
    int pad00;
    struct Table {
        HandleObj* FindAndRef(unsigned int id);
    } m_table04;
};

extern HandleIndex* g_pHandleIndex;

struct RandRange {
    int base;
    int min;
    int max;
};

int __cdecl Rand_OffsetRange(RandRange* pRange);

struct ActionRec {
    unsigned int p1;
    unsigned int p2;
    int time;
    int curve;
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char pad13;
    int pad14;
};

struct ActionForwarder {
    char pad00[0x10];
    unsigned int m_id10;
    char pad14[0x1c];
    RandRange m_range30;
    int m_curve3c : 5;
    unsigned char m_b40;

    int Obj_ForwardToHandleVf1c(unsigned int p1, unsigned int p2);
};

int ActionForwarder::Obj_ForwardToHandleVf1c(unsigned int p1, unsigned int p2) {
    HandleObj* pObj = g_pHandleIndex->m_table04.FindAndRef(m_id10);
    if (pObj) {
        ActionRec rec;
        rec.b0 = 0;
        rec.b1 = 0;
        rec.b2 = m_b40;
        rec.curve = m_curve3c;
        rec.p1 = p1;
        rec.p2 = p2;
        rec.time = Rand_OffsetRange(&m_range30);
        int res = pObj->Execute(&rec);
        pObj->Release();
        return res;
    }
    return 15;
}
