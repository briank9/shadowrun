// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c1c70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the order of an action (stop, pause or resume) to all sounds by way of the main mixer bus, except those in the list, with a fade whose time may vary at random.
// NAME: Wwise::ActionActive_ExecOnAll

extern int __cdecl RandOffset(void* p);

struct Record {
    int f0;
    void* f4;
    int f8;
    int fc;
    int f10;
    unsigned char f14;
    unsigned char f15;
};

struct Mgr {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void Emit(Record* pRec);
};

extern Mgr* g_pMgr;

struct Obj {
    char pad0[0x24];
    int m_s24[3];
    int m_s30[3];
    int m_bf : 5;
    unsigned char m_b40;

    void EmitRecord(int a, int b);
};

void Obj::EmitRecord(int a, int b) {
    if (g_pMgr) {
        Record rec;
        rec.f15 = m_b40;
        rec.f10 = m_bf;
        rec.f0 = a;
        rec.f14 = 0;
        rec.f8 = b;
        rec.f4 = m_s24;
        rec.fc = RandOffset(m_s30);
        g_pMgr->Emit(&rec);
    }
}
