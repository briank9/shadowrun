// STATUS: MATCH
// DOES: [Menus] Adds the rows of all players of one team to the statistics screen.
struct Entry { char b[0x150]; };
struct Range { Entry* first; Entry* last; int x; int y; };
struct Container { char pad[0x64]; Range r[4]; void Process(Entry* e, int idx); void Container_ProcessAllEntries(int idx); };
// FUNCTION: 00443860
void Container::Container_ProcessAllEntries(int idx) {
    Entry* e = r[idx].last;
    Entry* p = r[idx].first;
    Range* rg = &r[idx];
    for (; p != e; ++p) Process(p, idx);
}
