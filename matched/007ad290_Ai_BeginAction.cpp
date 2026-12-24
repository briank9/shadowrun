// STATUS: MATCH
// DOES: [AI] Lets a bot jump toward a given direction.
// NAME: sr::Biped::JumpToward
struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Obj3 { void AdjustClamp410(); };
struct Obj2 { Obj3* Lookup(); };

struct Ai {
  char pad_0[0x8d4];
  float f8d4;              // +0x8d4
  char pad_8d8[0xcd0 - 0x8d8];
  float cooldown;          // +0xcd0
  int pad_cd4;
  bool active;             // +0xcd8
  float timer;             // +0xcdc
  Vec3 target;             // +0xce0
  int cec;                 // +0xcec
  bool IsValueBelowThreshold(int a);
  bool IsIdleFlag();
  void ToggleStateWithCallbacks(int a, int b);
  Obj2* GetCurrentPtr();
  void BeginAction(int a, const Vec3& v);
};

// FUNCTION: 007ad290
void Ai::BeginAction(int a, const Vec3& v)
{
  if (cooldown > 0.0f) return;
  if (IsValueBelowThreshold(a)) return;
  cec = -1;
  if (IsIdleFlag()) return;
  timer = 0.3f;
  target = v;
  f8d4 = 0.5f;
  active = true;
  ToggleStateWithCallbacks(a, 0);
  Obj2* p = GetCurrentPtr();
  if (p) {
    Obj3* q = p->Lookup();
    if (q) q->AdjustClamp410();
  }
}
