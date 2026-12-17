// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 0089db30
void FUN_0089db30(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
