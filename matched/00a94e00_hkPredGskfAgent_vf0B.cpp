// STATUS: 33.3% packing Entry8 to offset +0x36
// FLAGS: /O2 /Gy
#pragma pack(push, 2)
struct Entry8 {
    short m_a;
    short m_b;
    int m_c;
};
struct hkPredGskfAgent {
    unsigned char m_pad[0x32];
    unsigned char m_count;
    unsigned char m_pad2[3];
    Entry8 m_entries[1];
    void vf0B(short val);
};
#pragma pack(pop)
// FUNCTION: 00a94e00
void hkPredGskfAgent::vf0B(short val) {
    for (int i = 0; i < (int)m_count; ++i) {
        if (m_entries[i].m_a == -1) {
            m_entries[i].m_a = val;
            return;
        }
    }
}
