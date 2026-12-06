// STATUS: MATCH
struct DwordVec {
  char pad_0[0x94];
  int* field_94;
  int* field_98;
  int CountDwords();
};

// FUNCTION: 00744ff0
int DwordVec::CountDwords() {
  if (field_94 == 0)
    return 0;
  return field_98 - field_94;
}
