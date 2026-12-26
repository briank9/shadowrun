// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the property list of a class and its number of entries.
// NAME: XuiClass_GetProperties_00b75776
// FUNCTION: 00b75776
int __stdcall Handle_GetPairFields(int h, int* a, int* b) {
  if (a != 0 && b != 0) {
    *a = 0;
    *b = 0;
    if (h != 0) {
      if (*(int*)(h + 0x18) != 0) {
        *b = *(int*)(h + 0x1c);
        *a = *(int*)(h + 0x18);
      }
      return 0;
    }
  }
  return 0x80070057;
}
