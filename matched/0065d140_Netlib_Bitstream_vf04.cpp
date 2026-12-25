// STATUS: MATCH
// DOES: [Network] Copies the 32-bit value at offset 0x14 of the object to offset 0x18 of the object and sets the 32-bit value at offset 4 of the object to 1; virtual function 4 of Netlib::Bitstream and 2 more classes.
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
