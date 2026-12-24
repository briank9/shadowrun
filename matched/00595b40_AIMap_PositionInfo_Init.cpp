// STATUS: MATCH
// DOES: [AI] Tests whether a character can walk in a straight line from one place to another.
// NAME: gaia::AIMap::Data::CanWalkStraight
struct PosInfo {
    int section;
    int index;
    int pad[6];
    PosInfo();
};
struct Cell {
    bool Init(PosInfo* a, PosInfo* b, int p);
    char pad[0x40];
};
struct Section { Cell* cells; int n; };
void Event_DispatchIfListening(int pos, PosInfo* out, int p);

struct AIMap {
    char pad[0x30];
    Section sections[1];
    bool PositionInfoInit(int a, int b, int c, int d);
};

// FUNCTION: 00595b40
bool AIMap::PositionInfoInit(int a, int b, int c, int d)
{
    PosInfo pa;
    Event_DispatchIfListening(a, &pa, c);
    PosInfo pb;
    Event_DispatchIfListening(b, &pb, c);
    if (pa.index == -1 || pb.index == -1)
        return false;
    Cell* cell = sections[pa.section].cells + pa.index;
    return cell->Init(&pa, &pb, d);
}
