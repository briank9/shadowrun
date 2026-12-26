// STATUS: MATCH
// DOES: [Reflection] Returns the number of entries of an array member, or 1 for a single one.
// NAME: hkClassMember_getCountOrOne_00b51170
struct Accessor {
    int GetShortField0E();
};
// FUNCTION: 00b51170
static int Query_ValueOrOne(Accessor* a) {
    if (a->GetShortField0E() != 0) return a->GetShortField0E();
    return 1;
}
int Caller_Query(Accessor* a) { return Query_ValueOrOne(a); }
