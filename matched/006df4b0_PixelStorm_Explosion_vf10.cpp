// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Particles] Works out how many particles an explosion emitter makes in this frame.
// NAME: PixelStorm::Explosion::GetFrameAmount
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va();
    virtual float eval(void* ctx);
};
struct Particle {
    char pad0[0xe0];
    float* out;
    char padE4[0x124];
    float life;
    float rate;
};
struct Step {
    char pad0[0x1c];
    float dt;
};
struct Explosion {
    char pad0[0x4c];
    Curve* curve;
    void __thiscall vf10(void* ctx, Particle* p, Step* s);
};
// FUNCTION: 006df4b0
void __thiscall Explosion::vf10(void* ctx, Particle* p, Step* s) {
    float* out = p->out;
    if ((double)p->rate * (double)s->dt + (double)p->life >= 1.0) {
        *out = 0.0f;
        return;
    }
    float v = curve->eval(ctx);
    if (v < 0.0f) {
        v = 0.0f;
    }
    *out = (float)((double)s->dt * (double)v + (double)*out);
}
