// STATUS: 70.0% (50/50 bytes) agent=g7 - exact size; add ecx,0x34 hoisted before jle
// FUNCTION: 0x00a94e40
// FLAGS: /O2 /Gy
struct Entry_a94e40 {
    unsigned char a;
    unsigned char b;
    short id;
    int rest;
};
struct hkPredGskfAgent {
    char pad[0x32];
    unsigned char m_count;
    char pad2;
    Entry_a94e40 m_entries[1];
    void vf0C(short id);
};
void hkPredGskfAgent::vf0C(short id) {
    int n = m_count;
    Entry_a94e40* p = m_entries;
    for (int i = 0; i < n; i++, p++) {
        if (p->id == id) {
            p->a = 0;
            p->b = 0;
            return;
        }
    }
}
