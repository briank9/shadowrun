// STATUS: MATCH
// DOES: [Animation] Works out the transform a bone starts from: the skeleton's root matrix times the local matrices of the bones before it (identity for bone 0 and for the two ignored bones).
// NAME: Rig::ComputeRoot
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  if ((*(unsigned __int64*)&e >> 32) == hh) return e.obj;
  return 0;
}
extern float g_zero;   // 0xf1b18c
extern float g_one;    // 0xf1b190
struct Vec3 { float x, y, z;
  __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Matrix {
  float m[4][3];
  __forceinline float operator()(int i, int j) const { return m[i][j]; }
  void Copy(const Matrix& src);          // 0x514b80
  __forceinline Vec3& Row(int i) { return *(Vec3*)m[i]; }
  __forceinline const Vec3& Row(int i) const { return *(const Vec3*)m[i]; }
  __forceinline void SetIdentity() {
    const float zero = g_zero, one = g_one;
    m[0][0] = one; m[0][1] = zero; m[0][2] = zero;
    m[1][0] = zero; m[1][1] = one; m[1][2] = zero;
    m[2][0] = zero; m[2][1] = zero; m[2][2] = one;
    m[3][0] = zero; m[3][1] = zero; m[3][2] = zero;
  }
};
__forceinline void MulCall(Matrix& out, const Matrix& left, const Matrix& right) {
    __declspec(align(16)) Matrix product;
    product.m[0][0] = left(0, 0) * right.m[0][0] + left(0, 1) * right.m[1][0] + left(0, 2) * right.m[2][0];
    product.m[1][0] = left(1, 0) * right.m[0][0] + left(1, 1) * right.m[1][0] + left(1, 2) * right.m[2][0];
    product.m[2][0] = left(2, 0) * right.m[0][0] + left(2, 1) * right.m[1][0] + left(2, 2) * right.m[2][0];
    product.m[3][0] = left(3, 0) * right.m[0][0] + left(3, 1) * right.m[1][0] + left(3, 2) * right.m[2][0] + right.m[3][0];
    product.m[0][1] = left(0, 0) * right.m[0][1] + left(0, 1) * right.m[1][1] + left(0, 2) * right.m[2][1];
    product.m[1][1] = left(1, 0) * right.m[0][1] + left(1, 1) * right.m[1][1] + left(1, 2) * right.m[2][1];
    product.m[2][1] = left(2, 0) * right.m[0][1] + left(2, 1) * right.m[1][1] + left(2, 2) * right.m[2][1];
    product.m[3][1] = left(3, 0) * right.m[0][1] + left(3, 1) * right.m[1][1] + left(3, 2) * right.m[2][1] + right.m[3][1];
    product.m[0][2] = left(0, 0) * right.m[0][2] + left(0, 1) * right.m[1][2] + left(0, 2) * right.m[2][2];
    product.m[1][2] = left(1, 0) * right.m[0][2] + left(1, 1) * right.m[1][2] + left(1, 2) * right.m[2][2];
    product.m[2][2] = left(2, 0) * right.m[0][2] + left(2, 1) * right.m[1][2] + left(2, 2) * right.m[2][2];
    product.m[3][2] = left(3, 0) * right.m[0][2] + left(3, 1) * right.m[1][2] + left(3, 2) * right.m[2][2] + right.m[3][2];
    out.Copy(product);
}
__forceinline void Mul(Matrix& out, const Matrix& left, const Matrix& right) {
    __declspec(align(16)) Matrix product;
    product.m[0][0] = left(0, 0) * right.m[0][0] + left(0, 1) * right.m[1][0] + left(0, 2) * right.m[2][0];
    product.m[1][0] = left(1, 0) * right.m[0][0] + left(1, 1) * right.m[1][0] + left(1, 2) * right.m[2][0];
    product.m[2][0] = left(2, 0) * right.m[0][0] + left(2, 1) * right.m[1][0] + left(2, 2) * right.m[2][0];
    product.m[3][0] = left(3, 0) * right.m[0][0] + left(3, 1) * right.m[1][0] + left(3, 2) * right.m[2][0] + right.m[3][0];
    product.m[0][1] = left(0, 0) * right.m[0][1] + left(0, 1) * right.m[1][1] + left(0, 2) * right.m[2][1];
    product.m[1][1] = left(1, 0) * right.m[0][1] + left(1, 1) * right.m[1][1] + left(1, 2) * right.m[2][1];
    product.m[2][1] = left(2, 0) * right.m[0][1] + left(2, 1) * right.m[1][1] + left(2, 2) * right.m[2][1];
    product.m[3][1] = left(3, 0) * right.m[0][1] + left(3, 1) * right.m[1][1] + left(3, 2) * right.m[2][1] + right.m[3][1];
    product.m[0][2] = left(0, 0) * right.m[0][2] + left(0, 1) * right.m[1][2] + left(0, 2) * right.m[2][2];
    product.m[1][2] = left(1, 0) * right.m[0][2] + left(1, 1) * right.m[1][2] + left(1, 2) * right.m[2][2];
    product.m[2][2] = left(2, 0) * right.m[0][2] + left(2, 1) * right.m[1][2] + left(2, 2) * right.m[2][2];
    product.m[3][2] = left(3, 0) * right.m[0][2] + left(3, 1) * right.m[1][2] + left(3, 2) * right.m[2][2] + right.m[3][2];
    *(Vec3*)out.m[0] = product.Row(0);
    *(Vec3*)out.m[1] = product.Row(1);
    *(Vec3*)out.m[2] = product.Row(2);
    *(Vec3*)out.m[3] = product.Row(3);
}
struct Skeleton {
  char pad0[0xc0];
  Matrix root;              // 0xc0
  char padf0[0x23c - 0xf0];
  int boneCount;            // 0x23c
  char pad240[0x260 - 0x240];
  Matrix* local;            // 0x260
};
struct Model { char pad0[0x60]; unsigned skeleton; };
struct Instance { char pad0[0x14]; unsigned model; };
struct Rig {
  char pad0[0xa0];
  int ignoreA, ignoreB;     // 0xa0
  char pada8[0xd8 - 0xa8];
  Instance* instance;       // 0xd8
  char paddc[0x117 - 0xdc];
  bool ignoreRoot;          // 0x117
  void ComputeRoot(Matrix* out, int bone);
};

// FUNCTION: 0061e1f0
void Rig::ComputeRoot(Matrix* out, int bone)
{
  const unsigned& id = instance->model;
  Model* model = (Model*)Resolve(&g_HandleTable[id & 0xffff], id);
  Skeleton* skel = (Skeleton*)Resolve(&g_HandleTable[model->skeleton & 0xffff], model->skeleton);
  out->SetIdentity();
  if ((!ignoreRoot || (bone != ignoreA && bone != ignoreB)) && bone != 0) {
    MulCall(*out, skel->root, *out);
    for (int i = 1; i < skel->boneCount; ++i) {
      if (i == bone) break;
      Mul(*out, skel->local[i], *out);
    }
  }
}
