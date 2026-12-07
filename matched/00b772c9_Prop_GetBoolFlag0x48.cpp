// STATUS: 0 (try)
// FLAGS: /O2 /Oy- /Gy
void __stdcall Resource_GetByHandle(int h, int* out);
void __stdcall Variant_SetTypeInt(int v, int x);

// FUNCTION: 00b772c9
int __stdcall Prop_GetBoolFlag0x48(int a, int h, int v) {
  Resource_GetByHandle(h, &h);
  Variant_SetTypeInt(v, *(unsigned*)(h + 0x48) & 1);
  return 0;
}
