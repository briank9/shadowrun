// STATUS: MATCH
struct DwordVec {
  char pad_0[0x88];
  int begin_88;
  int end_8c;
  int Getter_CountDwords();
};

// FUNCTION: 005c16d0
int DwordVec::Getter_CountDwords() {
  if (begin_88 == 0) return 0;
  return (end_8c - begin_88) >> 2;
}
