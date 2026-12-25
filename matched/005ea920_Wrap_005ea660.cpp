// STATUS: MATCH (twin of 005ea900, idx as 3rd param)
// DOES: [AI] Returns the average cover rating of the chosen link (24 bytes each, from offset 8 on).
namespace gaia {
struct AIMap_PositionInfo {
    char pad_0[0x18];
    void ctor_dtor(int a, int b);
};
}
struct AIMapPosArray {
    char pad_0[8];
    void Wrap(int a, int b, int idx);
};
// FUNCTION: 005ea920
void AIMapPosArray::Wrap(int a, int b, int idx)
{
    gaia::AIMap_PositionInfo* p = (gaia::AIMap_PositionInfo*)((char*)this + 8) + idx;
    p->ctor_dtor(a, b);
}
