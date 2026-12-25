// STATUS: MATCH
// DOES: [Animation] Returns the length of the present animation state, or the time of the change it is in when that is known; -1 without a state.
// FLAGS: /O2 /Gy /arch:SSE
struct Anim { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void aA(); virtual void aB(); virtual void aC(); virtual void aD(); virtual float remaining(); };
struct State { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void aA(); virtual float duration(); char pad[0x34]; Anim* anim; };
struct Obj { char pad[0x64]; State* state; float fn(); };
// FUNCTION: 004af780
float Obj::fn()
{
    State* s = state;
    if (s) {
        Anim* a = s->anim;
        if (a) {
            float v = a->remaining();
            if (v >= 0.0f) return v;
        }
        return s->duration();
    }
    return -1.0f;
}
