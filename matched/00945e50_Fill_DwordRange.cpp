// STATUS: MATCH
// FUNCTION: 00945e50
void Array_FillRange(unsigned int* first, unsigned int* last, unsigned int* value) {
  for (; first != last; first = first + 1) {
    *first = *value;
  }
}
