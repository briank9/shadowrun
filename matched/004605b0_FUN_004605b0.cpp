// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 004605b0
void FUN_004605b0(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
