// STATUS: 10.0% sister of 00b884c1; original passes ebx as hidden out pointer and esi=this; ours does not match the call shape. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec4_b7fc { float x, y, z, w; };
void Init_b7fb11(void* self, unsigned n);
void* Get_b7fb2c(void* self);

// FUNCTION: 00b7fc20
void Vec4_b7fc_Set(Vec4_b7fc* out, float a, float b, float c, float d) {
  Init_b7fb11(0, 16);
  out->x = a;
  out->y = b;
  out->z = c;
  out->w = d;
}
