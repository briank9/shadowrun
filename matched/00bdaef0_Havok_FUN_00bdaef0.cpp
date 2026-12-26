// STATUS: MATCH
// DOES: [Containers] Sets the value of a place in a search table with texts as keys.
// NAME: hkStringMap_SetValueAt
struct Arr9 {
  int* data;
  int pad_4;
  int n;
  void Put(int a, int v);
};

// FUNCTION: 00bdaef0
void Arr9::Put(int a, int v) {
  data[a + 2 * n + 2] = v;
}
