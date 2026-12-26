// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c5da0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a sound object to the playlist of a sequence container.
// NAME: Wwise::PlaylistSequence_Add

struct AkArray {
    unsigned int m_uReserved;
    int* m_pItems;
    int* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);

    __forceinline int* AddLast() {
        unsigned int c = (unsigned int)(m_pEnd - m_pItems);
        if (c >= m_uReserved) {
            if (!GrowArray(16))
                return 0;
        }
        if (c < m_uReserved)
            return m_pEnd++;
        return 0;
    }

    __forceinline int* AddLast(const int& val) {
        int* p = AddLast();
        if (p)
            *p = val;
        return p;
    }
};

struct Owner {
    int pad0;
    AkArray m_arr;

    int Add(int val, int);
};

int Owner::Add(int val, int) {
    return m_arr.AddLast(val) ? 1 : 2;
}
