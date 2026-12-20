// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct V3lum { float x; float y; float z; float Lum() const; };
// FUNCTION: 00546f70
float V3lum::Lum() const {
  return y * (double)0.59f + x * (double)0.3f + z * (double)0.11f;
}
