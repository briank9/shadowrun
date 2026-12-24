// STATUS: MATCH
// DOES: [Combat] Moves an effect area along with its owner.
// NAME: sr::Phenomena::UpdatePosition
struct Vec3 { float x, y, z; };
struct Aabb {
  Vec3 min, max;
  Aabb(const Aabb& o) {
    min.x = o.min.x; min.y = o.min.y; min.z = o.min.z;
    max.x = o.max.x; max.y = o.max.y; max.z = o.max.z;
  }
};

struct __declspec(align(16)) Mat44 { float m[16]; };

struct Mat33 {
  float m[9];
  void CopyFromBlock(const void* src);  // 0x514b80
};

struct Src { char pad[0x58]; Aabb box; };
struct Owner { char pad[0x90]; char block[1]; };
struct HandleRef { Owner* Resolve(); };  // 0x4ce200
struct Ctx { char pad[0x60]; HandleRef h; };
struct Lookup { Src* Get(); };  // 0x8832b0

struct Body {
  void SetTransformA(const Mat44* m);  // 0xac0ad0
  void SetTransformB(const Mat44* m);  // 0xaaeae0
};

void __cdecl Mat44_FromAabb(Mat44* out, const Aabb* b);   // 0x60a070
void __cdecl Mat44_FromMat33(Mat44* out, const Mat33* m); // 0x609f40

struct Node {
  char pad_0[0x1c];
  Lookup look;      // 0x1c
  char pad_1d[0x23];
  Mat33 rot;        // 0x40
  Vec3 pos;         // 0x64
  Body* body;       // 0x70
  char pad_74[5];
  char useBox;      // 0x79
  void UpdateWorldTransform(Ctx* ctx);
};

// FUNCTION: 008839e0
void Node::UpdateWorldTransform(Ctx* ctx) {
  Mat44 m;
  if (body == 0) return;
  const void* blk = ctx->h.Resolve()->block;
  rot.CopyFromBlock(blk);
  if (useBox) {
    Aabb b = look.Get()->box;
    b.min.x = pos.x + b.min.x;
    b.min.y = pos.y + b.min.y;
    b.min.z = pos.z + b.min.z;
    b.max.x = pos.x + b.max.x;
    b.max.y = pos.y + b.max.y;
    b.max.z = pos.z + b.max.z;
    Mat44_FromAabb(&m, &b);
    body->SetTransformA(&m);
  } else {
    Mat44_FromMat33(&m, &rot);
    body->SetTransformB(&m);
  }
}
