// STATUS: MATCH
// DOES: [Rendering] Copies a 4x4 matrix and the eight floats after it.
// FLAGS: /O2 /Gy
struct X_00540920 {
  char pad_0[0x40];
  float v40, v44, v48, v4c, v50, v54, v58, v5c;
  void BaseCopy(const X_00540920* s);
  X_00540920* Copy(const X_00540920* s);
};
// FUNCTION: 00540920
X_00540920* X_00540920::Copy(const X_00540920* s) {
  BaseCopy(s);
  v40 = s->v40;
  v44 = s->v44;
  v48 = s->v48;
  v4c = s->v4c;
  v50 = s->v50;
  v54 = s->v54;
  v58 = s->v58;
  v5c = s->v5c;
  return this;
}
