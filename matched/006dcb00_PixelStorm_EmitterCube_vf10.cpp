// STATUS: MATCH
// DOES: [Particles] Adds the new particles of a time step to the counter, as many as the curve says; none any more when the effect has reached its end.
// PixelStorm::EmitterCube::vf10
struct Src { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
             virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
             virtual float Get(int a); };
struct Part { char p0[0xe0]; float* out; char p1[0x208 - 0xe4]; float base; float rate; };
struct Ctx { char p0[0x1c]; float dt; };
struct EmitterCube {
    char p0[0x48]; Src* src;
    virtual void vf10(int a, Part* p, Ctx* c);
};
// FUNCTION: 006dcb00
void EmitterCube::vf10(int a, Part* p, Ctx* c)
{
    float* out = p->out;
    if (p->rate * c->dt + p->base >= 1.0) {
        *out = 0.0f;
        return;
    }
    float v = src->Get(a);
    if (v < 0.0) v = 0.0f;
    *out = c->dt * v + *out;
}
