// STATUS: MATCH
// DOES: [Lights] Sets the position of a light and brings all values that depend on it up to date.
struct Vec4 { float x, y, z, w; };
struct Obj {
  char pad[0x190];
  float px, py, pz, pw;   // +0x190
  void Changed();          // 00546a90
  void Apply(int v);       // 0054ad60
  void SetPos(const Vec4* v, bool b);
};

// FUNCTION: 00556c10
void Obj::SetPos(const Vec4* v, bool b) {
  px = v->x;
  py = v->y;
  pz = v->z;
  pw = v->w;
  if (b) Changed();
  Apply(1);
}
