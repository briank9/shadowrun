// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 006f7b50
void FUN_006f7b50(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
