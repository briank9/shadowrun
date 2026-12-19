// STATUS: 74.5% (sub_00b4c860 + a->sub_00a4c2c0 + sub_00bdaf60)
// FUNCTION: 00b4cb40
struct B_00b4cb40 {
    int sub_00a4c2c0();
};
struct hkBinaryPackfileWriter {
    int sub_00b4c860(B_00b4cb40* b);
    virtual void vf09(B_00b4cb40* a, B_00b4cb40* b);
    unsigned char pad[0x98];
    char m_9c[4];
};
void sub_00bdaf60(char* dst, int r1, int r2);
void hkBinaryPackfileWriter::vf09(B_00b4cb40* a, B_00b4cb40* b) {
    int r1 = sub_00b4c860(b);
    int r2 = a->sub_00a4c2c0();
    sub_00bdaf60(m_9c, r2, r1);
}
