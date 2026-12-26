// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c4c90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes a mark, probably for switching the sound effect off, on to the playing instances of a sound: to those of one game object, or to all except the ones with their own value.
// NAME: Wwise::SoundBase_NotifyInstancesBypass

struct IdArr {
    int pad0;
    unsigned int* pBegin;
    unsigned int* pEnd;
};

struct NodeC4 {
    char pad00[0x10];
    NodeC4* pNext;
    char pad14[0x6c];
    unsigned int m_id80;

    void Call(unsigned int p1, bool p2);
};

struct MgrC4 {
    char pad00[0xa0];
    NodeC4* m_pFirst;

    void Wwise_FUN_009c4c90(unsigned int p1, bool p2, unsigned int p3, IdArr* pArr);
};

void MgrC4::Wwise_FUN_009c4c90(unsigned int p1, bool p2, unsigned int p3, IdArr* pArr) {
    for (NodeC4* p = m_pFirst; p != 0; p = p->pNext) {
        if (pArr && p3 == 0) {
            bool found = false;
            for (unsigned int* it = pArr->pBegin; it != pArr->pEnd; ++it) {
                if (*it == p->m_id80) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                p->Call(p1, p2);
            }
        } else if (p3 == 0 || p->m_id80 == p3) {
            p->Call(p1, p2);
        }
    }
}
