// STATUS: MATCH
// DOES: [Containers] Fills the 4-byte entries from the first argument up to the second with copies of the value behind the third argument; used by Vec_InsertRangeGrowDword.
// FUNCTION: 00bc0850
void Array_FillRange(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
