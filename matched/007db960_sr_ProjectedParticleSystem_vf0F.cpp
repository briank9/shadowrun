// STATUS: MATCH
// DOES: [Effects] Creates and starts a running copy of a projected particle effect.
// NAME: sr::ProjectedParticleSystem::CreateInstance
struct ProjectedParticleSystem;

int* __cdecl ProjectedParticle_Create(int n);

struct ProjectedParticle {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void sa(); virtual void sb();
    virtual void sc(); virtual void sd(); virtual void se(); virtual void sf();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19();
    virtual void Run(ProjectedParticleSystem* self, int a, int b);
};

struct ProjectedParticleSystem {
    int* vf0F(int a, int b);
};

// FUNCTION: 007db960
int* ProjectedParticleSystem::vf0F(int a, int b)
{
    ProjectedParticle* p = (ProjectedParticle*)ProjectedParticle_Create(4);
    p->Run(this, a, b);
    return (int*)p;
}
