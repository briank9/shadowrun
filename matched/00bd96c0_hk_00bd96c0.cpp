// STATUS: MATCH
namespace Havok {
struct Obj_00bd96c0 {
    int f00;
    short f04;
    void hk_00bd96c0();
};
}

// FUNCTION: 00bd96c0
void Havok::Obj_00bd96c0::hk_00bd96c0()
{
    if (f00 == -0x2f) {
        f00 = -0x0f;
        f04 = 0;
    }
}
