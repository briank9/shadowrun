// STATUS: MATCH
namespace Netlib {
struct Bitstream {
    char pad_0[4];
    int field_04;
    char pad_8[0xc];
    int field_14;
    int field_18;
    void vf04();
};
}
// FUNCTION: 0065d140
void Netlib::Bitstream::vf04() {
    field_18 = field_14;
    field_04 = 1;
}
