// STATUS: MATCH
// FUNCTION: 007eae10
struct Obj {
  char pad_0[0x864];
  float* table;
  float GetFloatFromTable0x864(int i);
};

float Obj::GetFloatFromTable0x864(int i) {
  return table[i];
}
