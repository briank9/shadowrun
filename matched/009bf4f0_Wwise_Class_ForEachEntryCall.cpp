// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009bf4f0
// STATUS: MATCH
// DOES: [Audio] Passes the present place on a movement path on to all playing instances that follow it.
// NAME: Wwise::Path_UpdateUsers
struct Triple { int a, b, c; };
struct Target {
    void SetTriple(Triple t);
};
struct Entry {
    char pad[0x34];
    Target* target;
};
struct Obj {
    char pad0[0x28];
    Entry** m_begin;
    Entry** m_end;
    char pad30[0x1c];
    Triple m_triple;
    void ForEachEntryCall();
};
void Obj::ForEachEntryCall() {
    for (Entry** p = m_begin; p != m_end; ++p) {
        (*p)->target->SetTriple(m_triple);
    }
}
