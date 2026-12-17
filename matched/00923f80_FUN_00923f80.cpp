// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 00923f80
void FUN_00923f80(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
