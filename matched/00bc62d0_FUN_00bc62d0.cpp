// STATUS: MATCH (automatch: twin of 00439410)
// DOES: [Containers] Fills the 4-byte entries from the first argument up to the second with copies of the value behind the third argument.
// NAME: Fill_Range4_00bc62d0
// FUNCTION: 00bc62d0
void FUN_00bc62d0(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
