// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 00bc06b0
void FUN_00bc06b0(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
