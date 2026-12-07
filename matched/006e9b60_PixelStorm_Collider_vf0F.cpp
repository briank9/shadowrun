// STATUS: MATCH
struct Target_006e9b60 {
  char pad_0[0x40];
  float f40;
};
struct Seeker_006e9b60 {
  void vf0F(int a, int b, int c, Target_006e9b60* t, float f);
};
struct Collider_006e9b60 : Seeker_006e9b60 {
  void vf0F(int a, int b, int c, Target_006e9b60* t, float f);
};

// FUNCTION: 006e9b60
void Collider_006e9b60::vf0F(int a, int b, int c, Target_006e9b60* t, float f) {
  Seeker_006e9b60::vf0F(a, b, c, t, f);
  t->f40 = 0.0f;
}
