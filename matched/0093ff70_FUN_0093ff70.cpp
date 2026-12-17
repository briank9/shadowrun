// STATUS: 72.3% original shares one return-false block (xor al,al) after the A()/B() tests; per-site returns give separate blocks
struct Elem { int A(); int B(); };
struct Slot { int d; Elem* Get(); };
struct Owner { char pad[0x833]; unsigned char kind; char pad2[4]; Slot slots[4];
  bool Check();
};
// FUNCTION: 0093ff70
bool Owner::Check() {
  if (kind >= 4) return false;
  Elem* e = slots[kind].Get();
  if (e == 0) return false;
  if (e->A()) return false;
  if (e->B()) return false;
  return true;
}
