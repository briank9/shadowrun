// STATUS: MATCH
// DOES: [AI] Returns whether any entry of the two lists of an AI character matches the given number.
struct Entry { bool matches(int); };
struct List {
    int pad;
    Entry** first;
    Entry** last;
    Entry** end;
};
struct Group {
    char pad[0x228];
    List a, b;
    bool any(int key);
};

// FUNCTION: 005c2220
bool Group::any(int key) {
    for (Entry** it = a.first; it != a.last; ++it)
        if ((*it)->matches(key))
            return true;
    for (Entry** it = b.first; it != b.last; ++it)
        if ((*it)->matches(key))
            return true;
    return false;
}
