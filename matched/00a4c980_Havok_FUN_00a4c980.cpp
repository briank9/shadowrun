// STATUS: MATCH (automatch: twin of 00bdaec0)
// FUNCTION: 00a4c980
struct Vec {
  int* base;
  int pad_4;
  int f8;
  int GetDwordAtOffset(int i);
};

// FUNCTION: 00a4c980
int Vec::GetDwordAtOffset(int i) {
  return base[f8 + i + 1];
}
