// STATUS: MATCH
// DOES: [Particles] Works out how many particles a box emitter makes at its start.
// NAME: PixelStorm::EmitterCube::GetStartAmount
namespace PixelStorm {
struct Curve {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual float Evaluate(int time);
};
struct Particle {
    char pad_0[0xe0];
    float* value;
};
struct EmitterCube {
    char pad_0[0x48];
    Curve* curve;
    void vf0F(int time, Particle* particle, int unused);
};

// FUNCTION: 006dcab0
void EmitterCube::vf0F(int time, Particle* particle, int unused)
{
    float amount = curve->Evaluate(time);
    if (amount < 0.0f)
        amount = 0.0f;
    *particle->value += amount;
}
}
