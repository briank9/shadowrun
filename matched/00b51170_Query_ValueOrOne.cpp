// STATUS: MATCH
struct Accessor {
    int GetShortField0E();
};
// FUNCTION: 00b51170
static int Query_ValueOrOne(Accessor* a) {
    if (a->GetShortField0E() != 0) return a->GetShortField0E();
    return 1;
}
int Caller_Query(Accessor* a) { return Query_ValueOrOne(a); }
