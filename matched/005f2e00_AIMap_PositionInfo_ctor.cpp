// STATUS: MATCH
// DOES: [AI] Creates an entry as a copy of the given one: an area of the path search and a value.
// FUNCTION: 005f2e00 ??0AIMap_PositionInfo@gaia@@QAE@PAUSrc@@@Z
struct Sub { Sub(int v) throw(); };
struct Src { char pad_0[0x24]; float f24; };
namespace gaia {
struct AIMap_PositionInfo {
    virtual void vf0() {}
    int field_04;
    char pad_08[0x18];
    Sub sub20;
    float field_24;
    void Init(Src* p) throw();
    AIMap_PositionInfo(Src* p);
};
}
gaia::AIMap_PositionInfo::AIMap_PositionInfo(Src* p) : sub20(0xff)
{
    field_04 = 0;
    Init(p);
    field_24 = p->f24;
}
