// STATUS: MATCH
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
