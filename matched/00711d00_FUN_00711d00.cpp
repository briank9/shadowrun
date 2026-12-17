// STATUS: MATCH
struct Tgt_00711d00 { void Fn(); };
extern Tgt_00711d00* g_11b63d8;

struct Owner_00711d00 {
  char pad_0[0x650];
  char flag;
  // FUNCTION: 00711d00
  void Use();
};

void Owner_00711d00::Use() {
  if (flag) g_11b63d8->Fn();
}
