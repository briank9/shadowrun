// STATUS: MATCH
namespace gaia {
struct AIMap_PositionInfo {
    char pad_0[0x18];
    void ctor_dtor(int a, int b);
};
}

struct AIMapPosArray {
    char pad_0[8];
    void Wrap(int a, int idx, int c);
};

// FUNCTION: 005ea900
void AIMapPosArray::Wrap(int a, int idx, int c)
{
    gaia::AIMap_PositionInfo* p = (gaia::AIMap_PositionInfo*)((char*)this + 8) + idx;
    p->ctor_dtor(a, c);
}
