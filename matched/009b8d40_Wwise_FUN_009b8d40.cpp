// STATUS: MATCH (Map::Exists break-then-check loop)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one playing sound less for a sound object, its parents and its bus, also per game object.
// FUNCTION: 009b8d40
// NAME: Wwise::Node_DecrementPlayCount

struct Child {
    virtual void vf00();
    virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1c(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2c(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3c(); virtual void vf40();
    virtual void vf44(); virtual void vf48(); virtual void vf4c(); virtual void vf50();
    virtual void vf54(); virtual void vf58(); virtual void vf5c(); virtual void vf60();
    virtual void vf64();
    virtual void Notify(int id, unsigned char flag, int zero); // +0x68
};

struct Entry {
    int m_key;           // +0x00
    unsigned short m_cnt;// +0x04
    unsigned short m_pad;
};

struct Map {
    int m_pad00;
    Entry* m_begin; // +0x04 (+0x68 on owner)
    Entry* m_end;   // +0x08 (+0x6c on owner)

    void Remove(int key); // 0x009b8320

    unsigned short* Exists(int key) {
        Entry* p = m_begin;
        for (; p != m_end; ++p) {
            if (p->m_key == key) {
                break;
            }
        }
        if (p != m_end) {
            return &p->m_cnt;
        }
        return 0;
    }
};

struct Owner {
    char pad00[0x10];
    Child* m_child10;          // +0x10
    Child* m_child14;          // +0x14
    short m_count;             // +0x18
    char pad1a[0x42];
    unsigned char m_flags;     // +0x5c
    char pad5d[0x07];
    Map m_map;                 // +0x64

    void FUN_009b8d40(int key, unsigned char flag, int unused);
};

void Owner::FUN_009b8d40(int key, unsigned char flag, int unused) {
    m_count--;
    if (key != 0) {
        if ((m_flags & 2) != 0 || m_child10 == 0) {
            unsigned short* cnt = m_map.Exists(key);
            if (cnt) {
                (*cnt)--;
                if (*cnt == 0) {
                    m_map.Remove(key);
                }
            }
            key = 0;
        }
    }
    if (flag != 0 && m_child14 != 0) {
        flag = 0;
        m_child14->Notify(key, 1, 0);
    }
    if (m_child10 != 0) {
        m_child10->Notify(key, flag, 0);
    }
}
