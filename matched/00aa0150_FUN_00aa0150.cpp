// STATUS: MATCH (unlisted_4662)
// DOES: [Reflection] Returns a stored name, else the name of the object at offset 0xc, else 0.
// NAME: hkClassMember_GetTypeName_00aa0150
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
