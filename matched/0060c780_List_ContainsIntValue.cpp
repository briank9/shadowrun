// STATUS: 96.2% out byte kept in ecx; original reuses dead loop counter eax for the out pointer after the loop
// List_ContainsIntValue: writes 1 to *out if any 16-byte record's first dword equals v, else 0.
struct ListI {
  int pad_0[0x4c / 4];
  int* arr_4c;
  int count_50;
  void ContainsIntValue(unsigned char* out, int v);
};

// FUNCTION: 0060c780
void ListI::ContainsIntValue(unsigned char* out, int v) {
  int i = 0;
  if (0 < count_50) {
    int* p = arr_4c;
    do {
      if (*p == v) {
        *out = 1;
        return;
      }
      i = i + 1;
      p = p + 4;
    } while (i < count_50);
  }
  *out = 0;
}
