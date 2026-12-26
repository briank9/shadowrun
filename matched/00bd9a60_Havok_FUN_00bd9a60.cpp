// STATUS: MATCH
// DOES: [Animation] Clears +0x45 of the object, sets +0x46 to 1, sets +0x44 to 2, sets +0x48 to 1, clears +0x49 and sets +0x47 to 2.
// NAME: Havok_Obj_ClearValues_00bd9a60
// six byte stores; the repeated constants 1 and 2 are kept in registers (ordered stores)
// FUNCTION: 00bd9a60
struct S_bd9a60 { char pad[0x44]; char c44; char c45; char c46; char c47; char c48; char c49;
  void Init(int unused); };
void S_bd9a60::Init(int unused) {
  unsigned char one = 1;
  unsigned char two = 2;
  c45 = 0;
  c46 = one;
  c44 = two;
  c48 = one;
  c49 = 0;
  c47 = two;
}
