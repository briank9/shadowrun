// STATUS: MATCH
// DOES: [Rendering] Copies 72 bytes from the given record to the object and returns the object; used by Array80_ResizeKeep.
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 0053acb0 ??4S72@@QAEAAU0@ABU0@@Z
struct P { __int64 v[6]; };
struct S72 { P q[1]; float f[6]; S72& operator=(const S72& o); };
S72& S72::operator=(const S72& o) { q[0] = o.q[0]; f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4]; f[5] = o.f[5]; return *this; }
