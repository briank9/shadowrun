// STATUS: MATCH
// DOES: [AI] Probably: checks whether there is a ledge within three cells of a place in a given direction.
// NAME: gaia::AIMap::Data::IsLedgeNear
// Angle_LookupOctantOrSentinel
struct PosInfo {
    int section;
    int index;
    int pad[6];
    PosInfo();
};
struct Angle {
    int v;
    Angle(int a) : v(0) { Set(a, 0); }
    void Set(int a, int b);
};
struct Cell {
    bool Lookup(PosInfo* a, Angle ang);
    char pad[0x40];
};
struct Section { Cell* cells; int n; };
void Event_DispatchIfListening(int pos, PosInfo* out, int p);

static inline int IsStateTypeOneOfThree(int t)
{
    if (t == 1 || t == 4 || t == 3) {
        return 1;
    }
    return 0;
}

struct AIMap {
    char pad[0x30];
    Section sections[1];
    bool LookupOctant(int a, int c, int ang);
};

// FUNCTION: 00596270
bool AIMap::LookupOctant(int a, int c, int ang)
{
    Angle an(ang);
    PosInfo pa;
    Event_DispatchIfListening(a, &pa, c);
    if (pa.index != -1) {
        Cell* cell = sections[IsStateTypeOneOfThree(pa.section)].cells + pa.index;
        return cell->Lookup(&pa, an);
    }
    return false;
}
