// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct V3lum { float x; float y; float z; float Lum() const; };
// FUNCTION: 00546f70
float V3lum::Lum() const {
  return y * 0.59 + x * 0.30 + z * 0.11;
}
