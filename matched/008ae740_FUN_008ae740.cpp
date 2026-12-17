// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 008ae740
void FUN_008ae740(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
