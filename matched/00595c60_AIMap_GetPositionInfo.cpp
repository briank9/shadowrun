// STATUS: MATCH
// DOES: [AI] Tests whether the straight way between two points is free, also through the air, and avoids given areas.
// NAME: gaia::AIMap::Data::IsStraightWayFree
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

// FUNCTION: 00595c60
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
