// STATUS: MATCH
struct Obj7fffe { char pad0[0xc]; int f0c; int f10; int Get(int* out); };

// FUNCTION: 00b7fffe
int Obj7fffe::Get(int* out) {
  if (out) *out = f10;
  return f0c;
}
