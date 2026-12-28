// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a setting of the positioning in all playing instances of a sound, for one game object or for all but those on a list.
// NAME: Wwise::SoundBase_SetPositioningParam_009c4bf0
// FUNCTION: 009c4bf0
struct IdArray {
    unsigned long m_uReserved;
    int* m_pBegin; // +0x04
    int* m_pEnd;   // +0x08

    bool Exists(int id) {
        for (int* it = m_pBegin; it != m_pEnd; ++it) {
            if (*it == id)
                return true;
        }
        return false;
    }
};

struct Item {
    unsigned char pad00[0x10];
    Item* m_pNext; // +0x10
    unsigned char pad14[0x6c];
    int m_id;      // +0x80

    void Notify(int a, int b);
};

struct Obj {
    unsigned char pad00[0xa0];
    Item* m_pFirst; // +0xa0

    void Wwise_FUN_009c4bf0(int a, int b, int targetId, IdArray* pExclude);
};

void Obj::Wwise_FUN_009c4bf0(int a, int b, int targetId, IdArray* pExclude) {
    for (Item* p = m_pFirst; p != 0; p = p->m_pNext) {
        if (pExclude && !targetId) {
            if (!pExclude->Exists(p->m_id))
                p->Notify(a, b);
        } else {
            if (!targetId || p->m_id == targetId)
                p->Notify(a, b);
        }
    }
}
