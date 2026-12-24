// STATUS: MATCH
// DOES: [Particles] Saves the settings of an emitter in the shape of a sphere, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterSphere::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Stream* Ser(void* p, int n);
};
struct Ctx { int a, b, c; int mode; };

struct EmitterBase {
    char pad[0x40];
    void Base_vf02(Stream* s, Ctx* c);
};
struct HighCapacityEmitterSphere : EmitterBase {
    char f40; char pad41[3];
    int f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c;
    int f70, f74, f78, f7c, f80, f84;
    void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 006e48e0
void HighCapacityEmitterSphere::vf02(Stream* s, Ctx* c)
{
    Base_vf02(s, c);
    if (c->mode > 0) return;
    s->Ser(&f50, 4)->Ser(&f54, 4)->Ser(&f58, 4)->Ser(&f5c, 4)->Ser(&f68, 4)->Ser(&f6c, 4)
     ->Ser(&f44, 4)->Ser(&f48, 4)->Ser(&f4c, 4)->Ser(&f70, 4)->Ser(&f74, 4)->Ser(&f78, 4)
     ->Ser(&f7c, 4)->Ser(&f80, 4)->Ser(&f84, 4)->Ser(&f40, 1);
}
