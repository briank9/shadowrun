// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Rec77edd { char pad0[8]; int f8; };
int __stdcall Lookup77edd(int key);

// FUNCTION: 00b77edd
int __stdcall Get77edd(int key) {
  int r = Lookup77edd(key);
  if (r) r = ((Rec77edd*)r)->f8;
  return r;
}
