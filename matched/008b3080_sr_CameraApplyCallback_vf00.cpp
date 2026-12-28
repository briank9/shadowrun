// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Camera] Takes the place and the turn out of the result of an animation and gives them to a camera.
// NAME: sr::CameraApplyCallback::Apply
struct V3 { float x, y, z; V3(const V3& o) { x = o.x; y = o.y; z = o.z; } V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Q { float x, y, z, w; Q& operator=(const Q& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Fr { char p[0x24]; char* b; int z; int qo; int po; V3& P() const { return *(V3*)(b + po); } Q& R() const { return *(Q*)(b + qo); } };
struct Ca { char p[0x50]; V3 v; int z; Q q; void SP(V3 a) { v = a; } void SQ(const Q& b) { q = b; } };
struct O { int v; Ca* c; void F(const Fr* f); };
// FUNCTION: 008b3080
void O::F(const Fr* f) { Ca* t = c; const V3& p = f->P(); const Q& q = f->R(); t->SP(p); t->SQ(q); }
