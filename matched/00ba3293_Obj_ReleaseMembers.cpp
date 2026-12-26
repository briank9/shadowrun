// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Rendering] Frees the points, triangles and outline strip of the drawing data of a figure.
// NAME: XuiFigureMesh_Free
void __stdcall SafeFree_Object(int p);

struct Obj {
  int f[10];
  void ReleaseMembers();
};

// FUNCTION: 00ba3293
void Obj::ReleaseMembers() {
  int z = 0;
  int a1 = f[1]; f[0] = z; SafeFree_Object(a1);
  int a3 = f[3]; f[1] = z; f[2] = z; SafeFree_Object(a3);
  int a5 = f[5]; f[3] = z; f[4] = z; SafeFree_Object(a5);
  f[5] = z;
  f[6] = z;
  f[7] = z;
  f[9] = z;
}
