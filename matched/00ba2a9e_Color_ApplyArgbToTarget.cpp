// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct RGBA { float r, g, b, a; };
struct Target {
  struct VTable {
    void *pad[10];
    int (__stdcall *Apply)(Target *, int, const RGBA *, int);
  } *vt;
};
struct Color {
  Target *target;
  char pad[0xc8 - 4];
  unsigned argb;
  void ApplyArgbToTarget();
};

// FUNCTION: 00ba2a9e
void Color::ApplyArgbToTarget() {
  unsigned value = argb;
  RGBA c;
  const float scale = 1.0f / 255.0f;
  c.r = (unsigned char)(value >> 16) * scale;
  c.g = (unsigned char)(value >> 8) * scale;
  c.b = (unsigned char)value * scale;
  c.a = (unsigned char)(value >> 24) * scale;
  target->vt->Apply(target, 1, &c, 1);
}
