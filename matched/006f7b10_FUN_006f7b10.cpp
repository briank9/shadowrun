// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 006f7b10
void FUN_006f7b10(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
