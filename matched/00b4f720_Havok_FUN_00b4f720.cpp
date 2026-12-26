// STATUS: MATCH (automatch: twin of 00b51170)
// DOES: [Reflection] Returns the number of entries of an array member, or 1 for a single one.
// NAME: hkClassMember_getCountOrOne_00b4f720
struct Accessor {
    int GetShortField0E();
};
// FUNCTION: 00b4f720
static int Havok_FUN_00b4f720(Accessor* a) {
    if (a->GetShortField0E() != 0) return a->GetShortField0E();
    return 1;
}
int Caller_Query(Accessor* a) { return Havok_FUN_00b4f720(a); }
