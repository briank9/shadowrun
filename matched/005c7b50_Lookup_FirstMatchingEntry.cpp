// STATUS: MATCH
// DOES: [AI] Finds the first entry whose class matches the given name; returns null if there is none.
struct Tag { bool Matches(const char*); };
struct Entry { int pad[2]; Tag* tag; };
struct Table {
    int pad[64];
    Entry** first;
    Entry** last;
    Entry* Lookup(const char* key);
};
// FUNCTION: 005c7b50
Entry* Table::Lookup(const char* key) {
    if (!key) return 0;
    for (Entry** it = first; it != last; ++it)
        if ((*it)->tag->Matches(key)) return *it;
    return 0;
}
