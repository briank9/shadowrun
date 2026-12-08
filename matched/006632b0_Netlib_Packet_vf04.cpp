// STATUS: MATCH
namespace Netlib {
struct Bitstream { char pad_0[0x18]; unsigned field_18; void vf04(); };
struct Packet {
  Bitstream base;
  char pad_1[0x178 - 0x1c];
  short field_178;
  short field_17a;
  bool field_17c;
  void Emit(short v);
  void vf04();
};
}
// FUNCTION: 006632b0
void Netlib::Packet::vf04() {
  base.vf04();
  if (field_17c != false) {
    unsigned t = (base.field_18 + 7) >> 3;
    field_17a = (short)(t - field_178 - 2);
    Emit((short)(t - field_178 - 2));
  }
}
