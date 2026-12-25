// STATUS: MATCH
// DOES: [Memory] Frees the text at offset 0x114.
// FUNCTION: 0063cab0
struct Sub {
  void Notify_SendCode13IfSet();
};

struct Outer {
  char pad_0[0x114];
  Sub field_114;
  void Thunk_Call0065eb00();
};

void Outer::Thunk_Call0065eb00() {
  field_114.Notify_SendCode13IfSet();
}
