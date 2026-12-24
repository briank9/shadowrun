// STATUS: MATCH
// DOES: [AI] Probably: checks whether the map cell at a place carries only allowed marks.
// NAME: gaia::AIMap::Data::CheckCellAt
struct Key {
    int table, index;
    int data[6];
    Key();
    bool Equals(const Key&);
};
extern Key g_empty;
void Dispatch(int, Key&, int);
struct Record {
    char pad[64];
    bool Check(const Key&, int, int);
};
struct Table { Record* data; int count; };
struct Cmd {
    char pad[0x30];
    Table tables[1];
    bool EvaluateWithFlagA(int, int, int, int);
};

// FUNCTION: 00594b70
bool Cmd::EvaluateWithFlagA(int a, int b, int c, int d)
{
    Key key;
    Dispatch(a, key, b);
    if (key.Equals(g_empty))
        return false;
    Record& rec = tables[key.table].data[key.index];
    return rec.Check(key, c, d);
}
