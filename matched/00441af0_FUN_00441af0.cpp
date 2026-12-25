// FUNCTION: 0x00441af0
// STATUS: MATCH (100.0%)
// NAME: PlayerStats_ComesBefore
// DOES: [Menus] Order of two players in the statistics: entries with flag 0x14a last, then those with flag 0x14c last, then higher score first, then by name.
struct Obj {
    char pad[0xa4];
    int m_a4;
    char pada8[0xc];
    int m_b4;
    char padb8[0x92];
    unsigned char m_14a;
    unsigned char pad14b;
    unsigned char m_14c;
};
extern bool __cdecl InnerCmp(const int* a, const int* b);

bool FUN_00441af0(const Obj* a, const Obj* b) {
    if (a->m_14a && !b->m_14a) return false;
    if (!a->m_14a && b->m_14a) return true;
    if (a->m_14c && !b->m_14c) return false;
    if (!a->m_14c && b->m_14c) return true;
    if (a->m_b4 == b->m_b4) {
        return InnerCmp(&a->m_a4, &b->m_a4);
    }
    return a->m_b4 > b->m_b4;
}
