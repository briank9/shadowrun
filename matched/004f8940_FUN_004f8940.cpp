// STATUS: MATCH (gen_clusters: I10)
// NAME: Vec3_Dot_004f8940
// DOES: [Math] Returns the dot product of two vectors of three floats.
// FLAGS: /O2 /Gy /EHsc
// x87 plane distance n.p + d (no /arch:SSE2: the result is rounded through a float slot).
struct V { float x, y, z, w; float Dot(const V& p) const; };

// FUNCTION: 004f8940
float V::Dot(const V& p) const { return x * p.x + y * p.y + z * p.z + w; }
