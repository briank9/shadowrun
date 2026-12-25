// STATUS: MATCH (gen_clusters: E20)
// NAME: sr::ProjectedParticleSystem::ProjectedParticleSystem
// DOES: [Core] Creates an object of the class sr::ProjectedParticleSystem: runs the constructor of the base class and sets the start value at offset 0x48.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x44];
    int f_48;                              // +0x48
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 007db990
Obj::Obj(int x) : Base(x)
{
    { int& q = f_48; q = 0; }
}
