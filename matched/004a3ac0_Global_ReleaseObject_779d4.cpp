// STATUS: MATCH
// DOES: [Animation] Destroys the class object of Anim::AnimHolderState when the animation classes are removed.
// FLAGS: /Od
struct Obj { virtual void* vf0(int); };
extern Obj* g_obj;
// FUNCTION: 004a3ac0
void Global_ReleaseObject_779d4() {
  Obj* t = g_obj;
  Obj* p = t;
  p ? p->vf0(1) : 0;
  g_obj = 0;
}
