// STATUS: MATCH
// DOES: [Physics] Puts a ragdoll at a new place in its present pose.
// NAME: Havok::RagDoll::MoveTo
extern const float g_zero;
struct Vec3 { float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

struct Mat9 { float m[9]; };
struct Target { char pad_0[0xc0]; Mat9 mat; };
struct Comp { Target* Get(); };                   // 0x4ce200
struct Entry { char pad_0[0x60]; Comp comp; };
struct Table { Entry* Lookup(); };                // 0x5bf270
struct Owner { char pad_0[0x14]; Table table; };

struct __declspec(align(16)) Rec {
  float m[9];
  float a, b, c;
};

struct Ev {
  char pad_0[0xc];
  bool active;                                    // +0xc
  char pad_d[0x61 - 0xd];
  bool pushed;                                    // +0x61
  char pad_62[0xd8 - 0x62];
  Owner* owner;                                   // +0xd8
  void Push(Rec* r, const Vec3& a, const Vec3& b, int x, int y);   // 0x6226b0
  void PushRecord(float a, float b, float c);
};

// FUNCTION: 00623ed0
void Ev::PushRecord(float a, float b, float c) {
  pushed = true;
  if (active) {
    Entry* e = owner->table.Lookup();
    const Mat9& s = e->comp.Get()->mat;
    Rec r;
    r.m[0] = s.m[0]; r.m[1] = s.m[1]; r.m[2] = s.m[2];
    r.m[3] = s.m[3]; r.m[4] = s.m[4]; r.m[5] = s.m[5];
    r.m[6] = s.m[6]; r.m[7] = s.m[7]; r.m[8] = s.m[8];
    r.a = a; r.b = b; r.c = c;
    Push(&r, ZeroVec(), ZeroVec(), 0, 0);
  }
}
