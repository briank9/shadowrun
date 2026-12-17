// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 0059a5a0
void FUN_0059a5a0(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
