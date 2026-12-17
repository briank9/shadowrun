// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 0084d780
void FUN_0084d780(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
