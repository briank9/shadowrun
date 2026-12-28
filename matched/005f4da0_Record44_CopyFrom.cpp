// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Copies eleven numbers, the used part of a matrix.
// NAME: Float11_Copy_005f4da0
struct M { float m[12]; M& F(const M& o); };
// FUNCTION: 005f4da0
M& M::F(const M& o) { m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; return *this; }
