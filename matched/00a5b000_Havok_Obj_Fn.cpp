// STATUS: MATCH
// DOES: [Physics] Works out the welding information of every triangle of a simple mesh, so that bodies slide over the inner edges without bumps.
// NAME: hkSimpleMeshShape_computeWeldingInfo
// FUNCTION: 00a5b000
struct Blk { char p0[12]; short w12; char p14[2]; };
short __cdecl Havok_Sub_Ext(int i, int a);
struct Obj {
    char p0[0x14];
    unsigned char b14;
    char p15[0xf];
    Blk* m24;
    int m28;
    char p2c[0x14];
    unsigned char b40;
    void Fn(int a1, bool flag);
};
void Obj::Fn(int a1, bool flag) {
    b40 = flag;
    int i = 0;
    if (m28 > 0) {
        int off = 0;
        do {
            char* p = (char*)m24 + off;
            short w = Havok_Sub_Ext(i, a1);
            *(short*)(p + 0xc) = w;
            off += 16;
            ++i;
        } while (i < m28);
    }
    b14 = 1;
}
