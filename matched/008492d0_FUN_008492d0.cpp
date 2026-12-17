// STATUS: 31.0% struct copy: original copies the first 8 bytes with movq, then dword/byte fields and x87 fld/fstp for the two doubles; implicit whole-struct copy gives movq for every 8 bytes instead
struct S { int a; int b; int c; char d0; char d1; int e; double f; double g; int h; };
// FUNCTION: 008492d0
void FUN_008492d0(S* d, const S* s) {
  if (d) *d = *s;
}
