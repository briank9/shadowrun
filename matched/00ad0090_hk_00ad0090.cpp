// STATUS: MATCH
// DOES: [Physics] Splits all active islands that are marked for a check, when splitting is switched on.
// NAME: hkWorldOperationUtil_splitSimulationIslands
struct Child_ad0090 { char pad[0x27]; unsigned char m_27; };
struct Parent_ad0090 {
    char pad[0x28]; Child_ad0090** m_children; int m_count;
    char pad2[0x90]; unsigned char m_c0;
};
void __cdecl Phys_PropagateFlagsToChildren(Parent_ad0090* p, Child_ad0090* c);

// FUNCTION: 00ad0090
void __cdecl hk_00ad0090(Parent_ad0090* p)
{
    if (p->m_c0) {
        for (int i = p->m_count - 1; i >= 0; --i) {
            Child_ad0090* c = p->m_children[i];
            if (c->m_27 & 3)
                Phys_PropagateFlagsToChildren(p, c);
        }
    }
}
