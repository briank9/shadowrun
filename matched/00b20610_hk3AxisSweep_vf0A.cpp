// STATUS: 76.2% (21/21B, eax/edx swap on &m_arr[*pIdx])
// FUNCTION: 00b20610
struct hk16_00b20610 { int v[4]; };
struct hk3AxisSweep {
    void sub_00b1f670(hk16_00b20610* p);
    virtual void vf0A(const int* pIdx);
    unsigned char m_pad[0x6c];
    hk16_00b20610* m_arr;
};
void hk3AxisSweep::vf0A(const int* pIdx) {
    sub_00b1f670(&m_arr[*pIdx]);
}
