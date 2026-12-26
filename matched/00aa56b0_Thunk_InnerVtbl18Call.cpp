// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Has a pair of values worked out at the present time with an empty time step (Probably: refreshes the collision agents of a pair).
// NAME: hkWorld_UpdateActionOfPair
struct __declspec(align(16)) Step {
    float start, end, delta, inverse;
    Step(float a, float b) : start(a), end(b), delta(b - a)
    {
        inverse = delta == 0.0f ? 0.0f : 1.0f / delta;
    }
};
struct Owner;
struct Inner {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5();
    virtual void process(void*, void*, Owner*, const Step&, int);
    char pad[16];
    float time;
    float getTime() const { return time; }
};
struct Owner {
    int pad[2];
    Inner* inner;
    void forward(void*, void*);
};

// FUNCTION: 00aa56b0
void Owner::forward(void* a, void* b)
{
    Step step(inner->getTime(), inner->getTime());
    inner->process(a, b, this, step, 1);
}
