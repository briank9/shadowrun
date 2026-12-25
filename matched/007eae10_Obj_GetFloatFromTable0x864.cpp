// STATUS: MATCH
// DOES: [Containers] Returns the float of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x864 of the object; used by sr::Biped::GetMoveSpeeds.
// FUNCTION: 007eae10
struct Obj {
  char pad_0[0x864];
  float* table;
  float GetFloatFromTable0x864(int i);
};

float Obj::GetFloatFromTable0x864(int i) {
  return table[i];
}
