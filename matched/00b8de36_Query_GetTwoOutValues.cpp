// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out two values of an edit field (+0x48 and +0x44). What they mean is not known.
// NAME: XuiEdit_GetValues44And48
int __stdcall Resource_GetByHandle(int h, int* out);

// FUNCTION: 00b8de36
int __stdcall Query_GetTwoOutValues(int h, int* a, int* b) {
  int r = Resource_GetByHandle(h, &h);
  if (r >= 0) {
    if (a == 0) {
      r = 0x80070057;
    } else {
      *a = *(int*)(h + 0x48);
      if (b == 0) {
        r = 0x80070057;
      } else {
        *b = *(int*)(h + 0x44);
        r = 0;
      }
    }
  }
  return r;
}
