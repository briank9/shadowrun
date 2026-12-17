// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 00bc62d0
void FUN_00bc62d0(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
