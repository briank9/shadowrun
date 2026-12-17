// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 004e57c0
void FUN_004e57c0(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
