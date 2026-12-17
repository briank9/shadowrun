// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 004ef060
void FUN_004ef060(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
