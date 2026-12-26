// STATUS: MATCH
// DOES: [Animation] Updates an old Havok file: sets the type of an animation to interleaved.
// NAME: hkVersion_SetAnimationTypeInterleaved
// Anim_BindInterleavedAnimation: wraps the two objects of param_2 as typed views (class descriptor at 0xfc896c),
// looks up "HK_INTERLEAVED_ANIMATION" in the first one, and stores the found value into field 0 of the second.
struct Ref { void* obj; void* klass; Ref(void* src); };
struct Klass;
extern Klass g_Klass;
struct Res2 { void Run(); };
struct Res1 { Res2* Next(); };
struct View {
  void* obj; void* klass;
  View(Ref r, Klass* k);
  Res1* Find(const char* name, int* out);
  int* Field(int i);
};

// FUNCTION: 00a979f0
void Anim_BindInterleavedAnimation(void* param_1, void* param_2) {
  Ref a(param_2);
  Ref b(param_2);
  int value;
  View src(b, &g_Klass);
  src.Find("HK_INTERLEAVED_ANIMATION", &value)->Next()->Run();
  int v = value;
  View dst(a, &g_Klass);
  *dst.Field(0) = v;
}
