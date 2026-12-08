// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Resource_GetByHandle(int h, int* out);

struct Val {
  int tag;
  int v;
};

// FUNCTION: 00b77898
int __stdcall Prop_SetIntFieldRangeChecked(int a, int h, Val* p) {
  int obj = 0;
  Resource_GetByHandle(h, &obj);
  if (obj == 0 || p->tag != 3 || (unsigned)p->v < *(unsigned*)(obj + 0x14)) {
    return 0x80070057;
  }
  *(int*)(obj + 8) = p->v;
  return 0;
}
