// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Font] Drops one user of a bitmap; the last one frees it.
// NAME: MonoBitmap_Release
void __stdcall SafeFree_Object(int p);

struct BufRef {
  int f0;
  int f4;
  int pad_8[2];
  int f10;
};

// FUNCTION: 00bb2fb9
unsigned __stdcall Buffer_ReleaseRefOrFree(BufRef* p)
{
  unsigned uVar2;
  if (p == 0) {
    uVar2 = 0x80000006;
  } else {
    p->f10 = p->f10 - 1;
    if (p->f10 == 0) {
      if (p->f4 != 0) {
        SafeFree_Object(p->f4);
      }
      SafeFree_Object((int)p);
    }
    uVar2 = 0;
  }
  return uVar2;
}
