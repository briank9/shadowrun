// STATUS: MATCH
// DOES: [Effects] Creates a running projected particle effect, with its own view for drawing the particles onto the world.
// NAME: sr::ProjectedParticleSystemInstance::ProjectedParticleSystemInstance
struct ParticleSystemInstance {
    virtual void update();
    char pad[0x120 - 4];
    ParticleSystemInstance(int);
    ~ParticleSystemInstance();
};
struct Ref {
    void* p;
    Ref() : p(0) {}
    ~Ref();
};
struct Effect { char pad[0x448]; int mode; };
Effect* createEffect(int);
struct ProjectedParticleSystemInstance : ParticleSystemInstance {
    Ref ref;
    Effect* effect;
    void update();
    ProjectedParticleSystemInstance(int);
};

// FUNCTION: 007f6050
ProjectedParticleSystemInstance::ProjectedParticleSystemInstance(int value)
    : ParticleSystemInstance(value) {
    effect = createEffect(4);
    effect->mode = 9;
}
