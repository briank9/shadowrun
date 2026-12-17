// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 008324c0
void FUN_008324c0(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
