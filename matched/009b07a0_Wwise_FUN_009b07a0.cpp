// STATUS: 41.3% EntryData return branch scheduling
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b07a0
// NAME: Wwise_FUN_009b07a0

struct EntryData {
    unsigned char m_b0; // +0x00
    unsigned char m_b1; // +0x01
    unsigned char m_b2; // +0x02
    unsigned char m_b3; // +0x03
    int m_f4;           // +0x04
    int m_f8;           // +0x08
    int m_fc;           // +0x0c
};

struct Node {
    Node* m_next;     // +0x00
    int m_key;        // +0x04
    EntryData m_data; // +0x08
};

struct List {
    Node* m_pFirst;

    EntryData* Find(int key) {
        for (Node* p = m_pFirst; p != 0; p = p->m_next) {
            if (p->m_key == key) {
                return &p->m_data;
            }
        }
        return 0;
    }

    int SetOrAdd(int key, EntryData data);
};

struct Owner {
    char m_pad00[0xe0];
    List m_list; // +0xe0

    int FUN_009b07a0(int key, int val);
};

int Owner::FUN_009b07a0(int key, int val) {
    EntryData* p = m_list.Find(key);
    if (p) {
        p->m_fc = val;
        return 1;
    }
    EntryData d;
    d.m_b0 = 0;
    d.m_b1 = 0;
    d.m_f4 = 0;
    d.m_f8 = 0;
    d.m_fc = val;
    if (m_list.SetOrAdd(key, d)) {
        return 1;
    }
    return 2;
}
