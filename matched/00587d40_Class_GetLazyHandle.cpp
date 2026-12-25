// STATUS: MATCH
// NAME: gaia::ScriptValue::Get
// DOES: [Scripts] Returns the object at offset 0x10 of a script value; looks it up first when it is not known yet.
struct Lazy {
  char pad_0[0x10];
  int field_10;
  void Init(int a);
  int GetLazyHandle(int a);
};

// FUNCTION: 00587d40
int Lazy::GetLazyHandle(int a) {
  if (field_10 == 0)
    Init(a);
  return field_10;
}
