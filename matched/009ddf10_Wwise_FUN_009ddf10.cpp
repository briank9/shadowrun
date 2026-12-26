// STATUS: MATCH
// FUNCTION: 0x009ddf10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry at the given place from an array and moves the later ones down.
// NAME: AkArray_RemoveAt_009ddf10

namespace Wwise {

struct Ent8 {
    int a;
    int b;
};

struct AkArr8 {
    int poolId;
    Ent8* m_pItems;
    Ent8* m_pEnd;

    void Wwise_FUN_009ddf10(unsigned int idx);
};

void AkArr8::Wwise_FUN_009ddf10(unsigned int idx) {
    Ent8* pLast = m_pEnd - 1;
    Ent8* pItem = m_pItems + idx;
    while (pItem < pLast) {
        pItem[0] = pItem[1];
        ++pItem;
    }
    --m_pEnd;
}

}
