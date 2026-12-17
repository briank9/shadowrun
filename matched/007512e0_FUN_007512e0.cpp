// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 007512e0
void FUN_007512e0(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
