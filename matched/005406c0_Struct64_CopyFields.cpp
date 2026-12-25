// STATUS: MATCH twin of 0053db40
// DOES: [Math] Copies a matrix of four rows and four columns.
struct Mat4 { int m[16]; Mat4& Copy(const Mat4& o); };
// FUNCTION: 005406c0
Mat4& Mat4::Copy(const Mat4& o) { int a0=o.m[0],a1=o.m[1],a2=o.m[2],a3=o.m[3]; int t[12]; for (int i = 0; i < 12; i++) t[i] = o.m[i+4];
 m[0]=a0;m[1]=a1;m[2]=a2;m[3]=a3; for (int i = 0; i < 8; i++) m[i+4] = t[i]; m[12]=t[8]; m[14]=t[10]; m[13]=t[9]; m[15]=t[11]; return *this; }
