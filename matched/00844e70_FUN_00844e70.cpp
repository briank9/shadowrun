// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 00844e70
void FUN_00844e70(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
