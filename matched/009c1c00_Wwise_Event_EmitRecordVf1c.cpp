// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends an action for "all" to the main bus, with its fade time (with the random part) and curve.
// NAME: Wwise::Action_ApplyToMasterBus
// FUNCTION: 009c1c00
struct EventRecord {
    int a;
    int b;
    int offset;
    int field;
    unsigned char c0;
    unsigned char isZero;
    unsigned char c2;
    unsigned char pad;
    int pad2; // total 0x18 bytes
};

struct Listener {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(EventRecord* pRec);
};

extern Listener* g_pListener;
int __cdecl Rand_OffsetRange(void* pRange);

struct Obj {
    unsigned char pad00[0x30];
    unsigned char m_range[0x0c]; // +0x30
    int m_bits;                  // +0x3c
    unsigned char m_byte;        // +0x40

    void Event_EmitRecordVf1c(int a, int b);
};

void Obj::Event_EmitRecordVf1c(int a, int b) {
    if (g_pListener != 0) {
        EventRecord rec;
        rec.c2 = m_byte;
        rec.field = (m_bits << 27) >> 27;
        rec.c0 = 0;
        rec.a = a;
        rec.b = b;
        rec.offset = Rand_OffsetRange(m_range);
        rec.isZero = (rec.b == 0);
        g_pListener->v1c(&rec);
    }
}
