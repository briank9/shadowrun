// STATUS: MATCH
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
