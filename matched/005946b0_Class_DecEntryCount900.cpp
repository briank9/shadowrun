// STATUS: MATCH
// DOES: [AI] Counts down the number at offset 0x380 of the chosen 900-byte entry of an array by 1.
struct Class {
  char pad_0[0x18];
  char* field_18;
  void DecEntryCount900(int idx);
};

// FUNCTION: 005946b0
void Class::DecEntryCount900(int idx) {
  char* e = (char*)(idx * 0x384);
  e = e + (int)field_18;
  *(int*)(e + 0x380) += -1;
}
