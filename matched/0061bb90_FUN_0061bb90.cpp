// STATUS: MATCH (gen_clusters: I10)
// DOES: [Math] Returns the dot product of two vectors of four floats.
// FLAGS: /O2 /Gy /EHsc
// x87 4-component dot product (no /arch:SSE2: the result is rounded through a float slot).
struct V { float x, y, z, w; float Dot(const V& p) const; };

// FUNCTION: 0061bb90
float V::Dot(const V& p) const { return x * p.x + y * p.y + z * p.z + w * p.w; }
