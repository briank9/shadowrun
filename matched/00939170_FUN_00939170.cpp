// STATUS: MATCH
// Stores before each vptr = __declspec(novtable) base ctor bodies; the counter is read once in the base ctor and
// the increment is passed as a ctor ARGUMENT to the member at +0x10 (sub(id + 1)), whose novtable base body
// assigns the plain handle fields, stores the counter, then its flag. (Fable run 3, regs1)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Creates the empty message that a player has left the running match and gives it the next number.
// NAME: sr::PlayerAbandonedChange::PlayerAbandonedChange
extern int g_195a208;
struct __declspec(novtable) ChangeBase {
  virtual void OV();
  char flag;
  int id;
  ChangeBase() { id = g_195a208; flag = 0; }
};
struct Handle { int a; int b; };
struct __declspec(novtable) SubBase {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  Handle h;
  SubBase(int n) { h.a = 0; h.b = 0x80000000; g_195a208 = n; flag = 0; }
};
struct Sub : SubBase {
  virtual void SV();
  Sub(int n) : SubBase(n) {}
};
struct Outer280 : ChangeBase {
  virtual void OV();
  char pad4[4];
  Sub sub;
  Outer280();
};
// FUNCTION: 00939170
Outer280::Outer280() : sub(id + 1) {
}
