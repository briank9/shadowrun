// STATUS: MATCH (batch unlisted_*: stdcall one pointer arg, tail call vf0(0) through it)
struct Obj { virtual void vf0(int); };

// FUNCTION: 005981d0
void __stdcall FUN_005981d0(Obj* a) { a->vf0(0); }
