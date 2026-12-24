// STATUS: MATCH
// DOES: [Physics] Compares two positions: if they are equal within 0.0001 it sets the flag and returns -1; otherwise it shifts the second point by one of two body heights and puts a request with both points into the physics queue, returning its number (what the request is for is unknown).
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
};

void Struct_CopyWithZeroTail(Vec4* d, const Vec3* s);   // 0x609fd0

struct HavokManager {
  unsigned PushMessage(short a, short b, const Vec4& v0, const Vec4& v1, short c);
};
extern short g_msgType;              // 0x1279c08
extern HavokManager* g_havokManager; // 0x1279c1c

struct Body {
  char pad_0[0x130];
  short c;      // 0x130
  short b;      // 0x132
  char pad_134[0x10];
  float h0;     // 0x144
  float h1;     // 0x148
  float base;   // 0x14c
};

inline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

inline const Vec3& Eps() { static Vec3 v(0.0001f, 0.0001f, 0.0001f); return v; }

struct Mover {
  char pad_0[0x1d8];
  Body* body;
  int Compare(const Vec3* a, const Vec3* b, bool high, bool* same);
};

// FUNCTION: 005beee0
int Mover::Compare(const Vec3* a, const Vec3* b, bool high, bool* same)
{
  const Vec3& eps = Eps();
  float bx = b->x;
  if (Abs(a->x - bx) <= eps.x && Abs(a->y - b->y) <= eps.y && Abs(a->z - b->z) <= eps.z) {
    *same = true;
    return -1;
  }
  Vec3 v(bx, b->y, b->z);
  Body* bd = body;
  if (high) v.y += bd->h1 - bd->base; else v.y += bd->h0 - bd->base;
  Vec4 w0;
  Struct_CopyWithZeroTail(&w0, &v);
  Vec4 w1;
  Struct_CopyWithZeroTail(&w1, a);
  return g_havokManager->PushMessage(g_msgType, body->b, w0, w1, body->c);
}
