// STATUS: PARTIAL
// Havok::RigidBodyGlue::vf0F (00615150)
struct Inner {
  char pad[0x20];
  char m_20;
};
struct Sub {
  void f_aa6d70(int a, int b, int c);
};
struct Target {
  char pad[0x154];
  Sub* m_154;
};
struct RigidBodyGlue {
  void f_618710(Target* t, int b);
  char pad[0x18];
  Inner* m_18;
  char pad2[3];
  unsigned char m_1f;
  void vf0F(Target* t, int b) {
    f_618710(t, b);
    if (t && m_18 && m_1f) {
      t->m_154->f_aa6d70((int)m_18->m_20 + 0x10, 0, 1);
    }
  }
};
// FUNCTION: 00615150 ?vf0F@RigidBodyGlue@@QAEXPAUTarget@@H@Z
void fn(RigidBodyGlue* o, Target* t, int b) { o->vf0F(t, b); }
