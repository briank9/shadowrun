// STATUS: MATCH (unlisted_4662)
// thiscall: returns field +4 when set, else tail-calls the object at +0xc (returns 0 when that is null).
struct Child { void* Destroy(); };
struct H {
  char pad_0[4];
  void* f4;
  char pad_8[4];
  Child* fc;
  void* Get();
};

// FUNCTION: 00aa0150
void* H::Get() {
  if (f4) return f4;
  if (fc) return fc->Destroy();
  return 0;
}
