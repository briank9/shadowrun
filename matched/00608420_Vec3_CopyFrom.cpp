// STATUS: 8.0% register choice differs: original moves this into eax and loads the source pointer into ecx; ours loads the source into eax and stores through ecx (same 3 dword copies)
struct Vec3i {
  int x, y, z;
  void CopyFrom(const Vec3i* p);
};

// FUNCTION: 00608420
void Vec3i::CopyFrom(const Vec3i* p) {
  x = p->x;
  y = p->y;
  z = p->z;
}
