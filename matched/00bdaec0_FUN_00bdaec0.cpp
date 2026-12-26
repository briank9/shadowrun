// STATUS: MATCH
// DOES: [Containers] Returns the text of a place in a search table with texts as keys.
// NAME: hkStringMap_GetKeyAt
// FUNCTION: 00bdaec0
struct Vec {
  int* base;
  int pad_4;
  int f8;
  int GetDwordAtOffset(int i);
};

// FUNCTION: 00bdaec0
int Vec::GetDwordAtOffset(int i) {
  return base[f8 + i + 1];
}
