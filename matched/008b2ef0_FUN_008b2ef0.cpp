// STATUS: 15.2% improved from 12.5% (3 variants tested)
// FUNCTION: 008b2ef0
struct Src { char pad_0[0x24]; int off24; char pad_28[4]; float* p2c; float* p30; };
struct Dst { char pad_0[0x50]; float v0, v1, v2, vw; float a0, a1, a2, a3; void Set(const Src* s); };
void Dst::Set(const Src* s) {
    int off = s->off24;
    float* b = (float*)((char*)s->p30 + off);
    v0 = b[0]; v1 = b[1]; v2 = b[2];
    float* c = (float*)((char*)s->p2c + off);
    a0 = c[0]; a1 = c[1];
    a2 = s->p2c[2]; a3 = s->p2c[3];
}
