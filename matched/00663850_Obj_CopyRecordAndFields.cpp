// STATUS: MATCH
// DOES: [Network] Sets the address to which a packet goes.
// NAME: Netlib::Packet::SetDestination
struct Table {
    void CopyEntry64(int src, void* dst);
};
extern Table g_table_153ef88;

struct Rec {
    char pad_0[0x44];
    int f44;
    int f48;
    int f4c;
};

struct Obj {
    char pad_0[0x5c];
    unsigned char f5c;
    char pad_1[0x9c - 0x5d];
    int f9c;
    int fa0;
    int fa4;
    char pad_2[0xf8 - 0xa8];
    char sub_f8[1];

    void CopyRecordAndFields(int rec);
};

// FUNCTION: 00663850
void Obj::CopyRecordAndFields(int rec) {
    Rec* r = (Rec*)rec;
    g_table_153ef88.CopyEntry64(rec, sub_f8);
    f5c = 0;
    f9c = r->f44;
    fa0 = r->f48;
    fa4 = r->f4c;
}
