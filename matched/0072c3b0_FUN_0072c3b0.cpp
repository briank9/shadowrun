// STATUS: MATCH
// NAME: Adept::PlayerIdentifier::PlayerIdentifier_Random
// DOES: [Network] Creates the identifier of a player, with a random 64-bit number when the argument is true.
extern char Obj_vftable_0072c3b0[];
struct Sub72 {
  void Release();
};
struct Obj72 {
  void* vt;
  unsigned char flag;
  char pad[0x48 - 5];
  Sub72 sub;
  Obj72* Init(bool a);
};
// FUNCTION: 0072c3b0
Obj72* Obj72::Init(bool a) {
  if (a) sub.Release();
  flag = 0;
  *(void**)this = Obj_vftable_0072c3b0;
  return this;
}
