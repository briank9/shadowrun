// STATUS: MATCH
namespace sr {
struct Bot_MoveToFire {
    char pad_0[0x54];
    float f54;
    void vf18(int unused);
};
}
// FUNCTION: 0080d2d0
void sr::Bot_MoveToFire::vf18(int unused) {
    f54 = f54 * 2.0;
}
