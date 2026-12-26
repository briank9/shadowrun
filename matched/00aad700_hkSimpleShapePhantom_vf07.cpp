// STATUS: MATCH
// DOES: [Physics] Tells whether a body is in the list of those near the phantom.
// NAME: hkSimpleShapePhantom_isOverlappingAdded
// List_ContainsIntValue: writes 1 to *out if any 16-byte record's first dword equals v, else 0.
struct ListI {
  int pad_0[0x130 / 4];
  int* arr_4c;
  int count_50;
  void ContainsIntValue(unsigned char* out, int v);
};

// FUNCTION: 00aad700
void ListI::ContainsIntValue(unsigned char* out, int v) {
  int i = 0;
  if (0 < count_50) {
    int* p = arr_4c;
    do {
      if (*p == v) {
        // `x ? x : x` makes the out pointer a two-definition temp: the
        // tail load then takes eax (dead loop counter) like the original.
        unsigned char* o = out ? out : out;
        *o = 1;
        return;
      }
      i = i + 1;
      p = p + 1;
    } while (i < count_50);
  }
  *out = 0;
}
