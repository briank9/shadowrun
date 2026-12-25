// STATUS: MATCH
// DOES: [Math] Cuts off the part after the point of four floats.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec4f { float x; float y; float z; float w; };

// FUNCTION: 0097d160
void FUN_0097d160(Vec4f* o, float a, float b, float c, float d) {
  o->x = (float)(int)a;
  o->y = (float)(int)b;
  o->z = (float)(int)c;
  o->w = (float)(int)d;
}
