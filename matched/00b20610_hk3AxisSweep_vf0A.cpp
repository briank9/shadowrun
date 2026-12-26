// STATUS: MATCH
// DOES: [Physics] Returns the box of an object in the search structure.
// NAME: hk3AxisSweep_getAabb
// FUNCTION: 00b20610
struct hk16_00b20610 { int v[4]; };
struct hk3AxisSweep {
    void sub_00b1f670(hk16_00b20610* p, void* out);
    virtual void vf0A(const int* pIdx, void* out);
    unsigned char m_pad[0x6c];
    hk16_00b20610* m_arr;
};
void hk3AxisSweep::vf0A(const int* pIdx, void* out) {
    sub_00b1f670(&m_arr[*pIdx], out);
}
