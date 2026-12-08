// STATUS: 84.5% base (this+0x164) is loaded before idx; original loads idx first and keeps base in ecx
struct Table {
    char pad_0[0x164];
    int base;
    void GetRecordFields(float* p1, float* p2, float* p3, float* p4, int idx);
};
// FUNCTION: 0053d8a0
void Table::GetRecordFields(float* p1, float* p2, float* p3, float* p4, int idx) {
    int off = idx * 0x60;
    int rec = off + base;
    *p1 = *(float*)(off + 0x54 + base);
    *p2 = *(float*)(rec + 0x58);
    *p3 = *(float*)(rec + 0x5c);
    *p4 = *(float*)(rec + 0x40);
}
