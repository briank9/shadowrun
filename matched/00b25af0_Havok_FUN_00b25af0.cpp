// STATUS: MATCH
// FUNCTION: 00b25af0
extern unsigned g_hk_tab_b25af0[];
struct hkTabSet {
    void Set(unsigned a1, unsigned a2, unsigned short v);
};
void hkTabSet::Set(unsigned a1, unsigned a2, unsigned short v) {
    *(unsigned short*)((char*)this + g_hk_tab_b25af0[a2 + 2 * a1]) = v;
}
