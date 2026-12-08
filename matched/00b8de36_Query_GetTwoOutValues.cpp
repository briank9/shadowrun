// STATUS: 59.3% stdcall out-pair query; original tests a with jne and falls into the error block, ours tests je first
// FLAGS: /O1 /Gy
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
