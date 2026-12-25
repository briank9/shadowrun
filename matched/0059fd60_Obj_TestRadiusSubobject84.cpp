// STATUS: MATCH
// NAME: gaia::AreaOfOperation::ContainsPoint
// DOES: [Map] Returns whether a point lies in one of the boxes of the area, with a margin around them; hands the boxes at offset 0x84 on.
// FUNCTION: 0059fd60
struct Sub { int pad_0; };
void __cdecl Obj_TestRadiusCore(Sub* sub, const void* p, float r);
struct Obj {
    char pad_0[0x84];
    Sub sub84;
    void TestRadiusSubobject84(const void* p, float r);
};
void Obj::TestRadiusSubobject84(const void* p, float r) {
    Obj_TestRadiusCore(&sub84, p, r);
}
