// STATUS: MATCH
// DOES: [Network] Sets the 32-bit value at offset 0x78 of the object to 0x16; virtual function 2 of Netlib::DyconetConnection and 2 more classes.
namespace Netlib {
struct DyconetConnection {
  char pad_4[0x74];
  int field_78;
  virtual void vf02();
};
}
// FUNCTION: 0063eda0
void Netlib::DyconetConnection::vf02()
{
  field_78 = 0x16;
}
