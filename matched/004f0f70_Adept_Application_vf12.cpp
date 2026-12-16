// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% (not yet checked))
struct Src { virtual int s0(); };
struct Inner { void Set(int* p); };
namespace Adept {
struct Application { char pad_0[8]; Inner inner; virtual void vf12(Src* p); };
}
// FUNCTION: 004f0f70
void Adept::Application::vf12(Src* p) {
    int r = p->s0();
    inner.Set(&r);
}
