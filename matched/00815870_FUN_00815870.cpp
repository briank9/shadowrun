// STATUS: MATCH
// DOES: [AI] Returns the difference between the first float of the given record and the first float of the object divided by the difference between the float at offset 4 of the object and the first float of the object.
// FLAGS: /O2 /Gy
struct L { float v0; float v1; float Ratio(const float* p) const; };
float L::Ratio(const float* p) const { float x0 = v0; return (*p - x0) / (v1 - x0); }
// FUNCTION: 00815870
