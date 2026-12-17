// STATUS: MATCH (automatch: twin of 00439410)
// FUNCTION: 005f7dd0
void FUN_005f7dd0(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
