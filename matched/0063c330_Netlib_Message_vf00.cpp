// STATUS: MATCH
// DOES: [Network] Returns the 32-bit value at offset 0xc of the object behind the pointer at offset 4; virtual function 0 of Netlib::Message and 42 more classes.
struct Message_Inner {
  char pad_0[0xc];
  int field_c;
};

struct Message {
  char pad_0[4];
  Message_Inner* field_04;
  int vf00();
};

// FUNCTION: 0063c330
int Message::vf00() {
  return field_04->field_c;
}
