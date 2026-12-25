// STATUS: MATCH
// DOES: [Memory] Frees the text at offset 0x11c.
// FUNCTION: 0063c990
struct Sub {
  void Notify_SendCode13IfSet();
};

struct Outer {
  char pad_0[0x11c];
  Sub field_11c;
  void Wrap_Call0065eb00();
};

void Outer::Wrap_Call0065eb00() {
  field_11c.Notify_SendCode13IfSet();
}
