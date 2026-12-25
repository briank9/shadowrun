// STATUS: MATCH
// DOES: [AI] Constructor of an order: runs the base constructor, sets the vtable and clears the value at offset 0x60.
// Constructor: calls the base constructor (0x??bc87d0) on this, stores the vtable and zeroes +0x60.
struct OrderFormBase {
  virtual void vf00();
  char pad_4[0x5c];
  OrderFormBase();
};

struct OrderFormAmmo : OrderFormBase {
  int field_60;
  OrderFormAmmo();
  virtual void vf00();
};

// FUNCTION: 00888bf0
OrderFormAmmo::OrderFormAmmo() {
  field_60 = 0;
}
