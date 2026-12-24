// STATUS: MATCH
// DOES: [AI] Tests whether a bot can get from one place to another.
// NAME: gaia::AIMap::Data::CanReach
// Cmp_ResolvePair_AICanReach
struct PosInfo {
    int section;
    int index;
    int pad[6];
    PosInfo();
};
struct Cell {
    bool CanReach(PosInfo* a, PosInfo* b, int p, int q);
    char pad[0x40];
};
struct Section { Cell* cells; int n; };
void Event_DispatchIfListening(int pos, PosInfo* out, int p);

struct AIMap {
    char pad[0x30];
    Section sections[1];
    bool ResolvePairCanReach(int a, int b, int c, int d, int e);
};

// FUNCTION: 00595bd0
bool AIMap::ResolvePairCanReach(int a, int b, int c, int d, int e)
{
    PosInfo pa;
    Event_DispatchIfListening(a, &pa, c);
    PosInfo pb;
    Event_DispatchIfListening(b, &pb, c);
    if (pa.index == -1 || pb.index == -1)
        return false;
    Cell* cell = sections[pa.section].cells + pa.index;
    return cell->CanReach(&pa, &pb, d, e);
}
