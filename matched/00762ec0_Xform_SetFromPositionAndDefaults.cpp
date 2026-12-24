// STATUS: MATCH
// DOES: [Game modes] Remembers the newly created artifact and puts it at its start place.
// NAME: DeathMatch_OnArtifactCreated
struct TreeNode { bool IsAncestorOf(void* other); };  // 0x488ca0
extern void* g_0195414c;
extern void* g_01959d38;
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Xform {
  float m[9];
  Vec3 pos;
};

struct Data { char pad[0x208]; Vec3 pos; };

#define P1(n) virtual void p##n();
#define P4(n) P1(n##a) P1(n##b) P1(n##c) P1(n##d)
struct Obj {
  P4(00) P4(01) P4(02) P4(03) P4(04) P4(05) P4(06) P4(07) P4(08)   // slots 0-35
  virtual void SetXform(const Xform* x);                            // 0x90
  P4(10) P4(11) P1(12)                                              // slots 37-45
  virtual void SetFlags(int set, int mask);                         // 0xb8
  P4(13) P4(14) P4(15) P4(16) P1(17)                                // slots 47-63
  virtual Data* GetData();                                          // 0x100
  int pad_4;
  TreeNode* node;  // 0x08
  void SetCurrentRef(Obj* o);  // 0x762160
};

// FUNCTION: 00762ec0
bool Xform_SetFromPositionAndDefaults(int unused, Obj* a, Obj* b)
{
  if (b->node->IsAncestorOf(g_0195414c) && a->node->IsAncestorOf(g_01959d38)) {
    b->SetCurrentRef(a);
    const Vec3* p = &b->GetData()->pos;
    Xform x;
    x.m[0] = g_one;  x.m[1] = g_zero; x.m[2] = g_zero;
    x.m[3] = g_zero; x.m[4] = g_one;  x.m[5] = g_zero;
    x.m[6] = g_zero; x.m[7] = g_zero; x.m[8] = g_one;
    x.pos.x = p->x; x.pos.y = p->y; x.pos.z = p->z;
    a->SetXform(&x);
    a->SetFlags(0, -0x21);
  }
  return true;
}
