// STATUS: MATCH
// DOES: [Particles] Saves the settings of an emitter along the bones of a character, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterBone::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Stream* Ser(void* p, int n);
};
struct Ctx { int a, b, c; int mode; };

Stream* Stream_WriteString(Stream* s, void* p);   // 0x4903a0

struct EmitterBase {
    char pad[0x40];
    void Base_vf02(Stream* s, Ctx* c);   // 0x6e5f80
};
struct HighCapacityEmitterBone : EmitterBase {
    int* f40;
    int f44;
    int* f48;
    int f4c, f50, f54, f58, f5c, f60, f64, f68, f6c;
    int f70, f74, f78, f7c, f80, f84, f88;
    void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 006e3000
void HighCapacityEmitterBone::vf02(Stream* s, Ctx* c)
{
    Base_vf02(s, c);
    if (c->mode > 0) return;
    s->Ser(&f5c, 4)->Ser(&f60, 4)->Ser(&f64, 4)->Ser(&f50, 4)->Ser(&f54, 4)->Ser(&f58, 4)
     ->Ser(&f74, 4)->Ser(&f78, 4)->Ser(&f7c, 4)->Ser(&f80, 4)->Ser(&f84, 4)->Ser(&f88, 4);
    int n = f44;
    s->Ser(&n, 4);
    for (int i = 0; i < n; i++) {
        int* a = &f40[i];
        int* b = &f48[i];
        Stream* r = Stream_WriteString(s, a);
        Stream_WriteString(r, b);
    }
}
