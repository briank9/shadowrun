// STATUS: MATCH
// DOES: [Containers] Fills a range of 4-byte entries with copies of one value.
// FUNCTION: 00734890
void Array_FillRange(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
