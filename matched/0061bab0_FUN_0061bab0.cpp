// STATUS: MATCH
// DOES: [Math] Returns the cross product of two vectors; the fourth value becomes zero.
// FUN_0061bab0 (0061bab0)
struct Vec4 {
  float x, y, z, w;
  void setCross(const Vec4& a, const Vec4& b) {
    float cx = (float)((double)a.y * (double)b.z - (double)a.z * (double)b.y);
    float cy = (float)((double)a.z * (double)b.x - (double)a.x * (double)b.z);
    float cz = (float)((double)a.x * (double)b.y - (double)a.y * (double)b.x);
    x = cx;
    y = cy;
    z = cz;
    w = 0.0f;
  }
};
// FUNCTION: 0061bab0 ?setCross@Vec4@@QAEXABU1@0@Z
void fn(Vec4* out, const Vec4& a, const Vec4& b) { out->setCross(a, b); }
