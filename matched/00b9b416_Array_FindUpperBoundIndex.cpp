// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the line that holds a character of the text and hands out where the line starts.
// NAME: XuiMultilineEdit_LineFromChar
struct Array {
  char pad[0xac];
  int count;
  unsigned* values;
  int FindUpperBoundIndex(unsigned key, unsigned* value);
};

// FUNCTION: 00b9b416
int Array::FindUpperBoundIndex(unsigned key, unsigned* value) {
  if (value)
    *value = 0;
  for (int i = 0; i < count; ++i) {
    if (values[i] > key) {
      if (i > 0) {
        if (value)
          *value = values[i - 1];
        return i - 1;
      }
      if (value)
        *value = 0;
      return 0;
    }
  }
  if ((unsigned)count < 1)
    return 0;
  if (value)
    *value = values[count - 1];
  return count - 1;
}
