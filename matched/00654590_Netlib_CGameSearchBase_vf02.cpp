// STATUS: MATCH
// DOES: [Network] Sets the number of the search at offset 0x38 back to unset and the two flags at offsets 0x94 and 0x95 to on and off; virtual function 2 of Netlib::CGameSearchBase.
namespace Netlib {
struct CGameSearchBase {
  virtual void d0();
  virtual void d1();
  virtual void vf02();
  char pad_4[0x34];
  int field_38;
  int field_3c;
  char pad_40[0x54];
  bool field_94;
  bool field_95;
};
}

// FUNCTION: 00654590
void Netlib::CGameSearchBase::vf02() {
  field_38 = 0;
  field_3c = 0x80000000;
  field_94 = true;
  field_95 = false;
}
