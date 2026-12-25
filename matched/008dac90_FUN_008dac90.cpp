// STATUS: MATCH (automatch: twin of 00439410)
// DOES: [Containers] Fills a range of 4-byte entries with copies of one value.
// FUNCTION: 008dac90
void FUN_008dac90(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
