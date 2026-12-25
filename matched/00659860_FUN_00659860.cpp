// STATUS: MATCH
// NAME: Netlib::UserIndex::UserIndex
// DOES: [Network] Creates an object of the class Netlib::UserIndex: stores the given value at offset 0x44 of the object, sets the byte at offset 4 of the object to zero.
extern char FUN_vt_f1eddc[];
struct Obj22 {
  void* vt;
  unsigned char b4;
  char pad_5[0x3f];
  int f44;
  Obj22* Init(int a);
};
// FUNCTION: 00659860
Obj22* Obj22::Init(int a) {
  f44 = a;
  b4 = 0;
  vt = FUN_vt_f1eddc;
  return this;
}
