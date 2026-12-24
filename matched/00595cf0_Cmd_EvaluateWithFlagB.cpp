// STATUS: MATCH
// DOES: [AI] Checks whether a point is not below the ground of its map cell and one can stand on the cell.
// NAME: gaia::AIMap::Data::IsPlaceUsable
struct Key {
    int group, index;
    int a, b, c, d, e, f;
    Key();
    bool Equals(const Key&);
};
extern Key g_empty;
void Dispatch(int, Key*, int);
struct Entry {
    char data[64];
    bool Evaluate(const Key&);
};
struct Group { Entry* entries; int count; };
struct Cmd {
    char pad[0x30];
    Group groups[1];
    bool EvaluateWithFlagB(int, int);
};

// FUNCTION: 00595cf0
bool Cmd::EvaluateWithFlagB(int id, int context) {
    Key key;
    Dispatch(id, &key, context);
    if (key.Equals(g_empty)) return false;
    Entry* entry = &groups[key.group].entries[key.index];
    return entry->Evaluate(key);
}
