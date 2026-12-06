// STATUS: MATCH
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
