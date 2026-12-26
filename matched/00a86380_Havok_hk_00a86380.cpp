// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Copies the state of a collision query: pointers, two values and further parts.
// NAME: hkCollisionInput_Assign_00a86380
struct V4 { float x, y, z, w; __forceinline V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Q { int x, y, z, w; };
struct CP { V4 a, b; };
struct R { CP c; int i20, i24; int pad[2]; Q q, r; R& operator=(const R& o); };
// FUNCTION: 00a86380
R& R::operator=(const R& o) { c = o.c; i20 = o.i20; i24 = o.i24; q = o.q; r = o.r; return *this; }
