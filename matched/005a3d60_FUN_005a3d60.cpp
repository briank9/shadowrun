// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 005a3d60
void FUN_005a3d60(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
