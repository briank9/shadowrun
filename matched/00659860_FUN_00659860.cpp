// STATUS: MATCH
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
