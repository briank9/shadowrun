// STATUS: MATCH
// DOES: [Game logic] Fills an entry: two values and a copy of the given reference to a game mode and its maps.
void* __cdecl FUN_51ef80(int n);
struct FUN8bcf70_Child {
  int Init(int c);
};
struct FUN8bcf70_Obj {
  char pad_0[0x10];
  int f10;
  int f14;
  FUN8bcf70_Child* f18;
  int Make(int a, int b, int c);
};
// FUNCTION: 008bcf70
int FUN8bcf70_Obj::Make(int a, int b, int c) {
  f10 = a;
  f14 = b;
  f18 = (FUN8bcf70_Child*)FUN_51ef80(4);
  return f18->Init(c);
}
