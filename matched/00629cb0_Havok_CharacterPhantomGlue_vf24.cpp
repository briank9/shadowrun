// FUNCTION: 00629cb0
// FLAGS: /O2 /Gy /EHsc /MD

struct Entry629 {
    short id;
    unsigned char pad[0x32];
};

struct CharacterPhantomGlue {
    unsigned char pad[0x90];
    unsigned int m_mask;
    Entry629* m_entries;

    void vf24(short* pId);
};

void CharacterPhantomGlue::vf24(short* pId)
{
    if (*pId == -1) {
        return;
    }
    unsigned int mask = m_mask;
    unsigned int bits = mask;
    unsigned int idx = 0;
    if (mask != 0) {
        int off = 0;
        do {
            if ((bits & 1) != 0 && *pId == *(short*)((char*)m_entries + off)) {
                m_mask = mask & ~(1u << idx);
                return;
            }
            idx++;
            off += 0x34;
            bits >>= 1;
        } while (bits != 0);
    }
}
