// STATUS: MATCH (gen_clusters: I10)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Works out the distance of a point from a plane.
// NAME: hkVector4_dot4xyz1_00a5c5b0
// x87 plane distance n.p + d (no /arch:SSE2: the result is rounded through a float slot).
struct V { float x, y, z, w; float Dot(const V& p) const; };

// FUNCTION: 00a5c5b0
float V::Dot(const V& p) const { return x * p.x + y * p.y + z * p.z + w; }
