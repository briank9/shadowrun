// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c5ca0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a sound object with its chance to the playlist of a random container.
// NAME: Wwise::PlaylistRandom_Add

struct Entry {
    int a;
    unsigned char b;
};

struct AkArray {
    unsigned int m_uReserved;
    Entry* m_pItems;
    Entry* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);

    __forceinline Entry* AddLast() {
        unsigned int c = (unsigned int)(m_pEnd - m_pItems);
        if (c >= m_uReserved) {
            if (!GrowArray(8))
                return 0;
        }
        if (c < m_uReserved)
            return m_pEnd++;
        return 0;
    }
};

struct Owner {
    int pad0;
    AkArray m_arr;

    int Add(int a, unsigned char b);
};

int Owner::Add(int a, unsigned char b) {
    Entry* p = m_arr.AddLast();
    if (!p)
        return 2;
    p->b = b;
    p->a = a;
    return 1;
}
