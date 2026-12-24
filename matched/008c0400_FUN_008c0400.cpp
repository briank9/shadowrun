// STATUS: MATCH (plain stores, f28=-1 before f38; ref-form on f1c and f34 pins xor before vptr)
// DOES: [Animation] Creates the player for a chain of close combat strikes.
// NAME: sr::MeleeComboHolder::MeleeComboHolder
extern int g_vt_f5bb44;

struct Base8c {
  __declspec(noinline) void Init(int p);
};

struct Obj8c {
  int vp;
  char pad4[0x18];
  int f1c;
  int f20;
  unsigned char b24;
  unsigned char b25;
  int f28;
  int f2c;
  unsigned char b30;
  int f34;
  int f38;
  __declspec(noinline) Obj8c(int p);
};

// FUNCTION: 008c0400
__declspec(noinline) Obj8c::Obj8c(int p)
{
  ((Base8c*)this)->Init(p);
  vp = (int)&g_vt_f5bb44; { int& q = f1c; q = 0; } f20 = 5; { int& q = f34; q = 0; } b24 = 0; b25 = 0; b30 = 0; f28 = -1; f38 = 0; f2c = -1;
}
