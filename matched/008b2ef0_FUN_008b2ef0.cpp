// STATUS: 12.5% load/store order and register assignment (esi/edx, c loaded late) still differ
struct Src { char pad_0[0x24]; int off24; char pad_28[4]; char* p2c; char* p30; };
struct Dst { char pad_0[0x50]; float v0, v1, v2, vw; float a0, a1, a2, a3; void Set(const Src* s); };
// FUNCTION: 008b2ef0
void Dst::Set(const Src* s) {
    int off = s->off24;
    char* b = s->p30;
    float t0 = *(float*)(b + off);
    float t1 = *(float*)(b + off + 4);
    float t2 = *(float*)(b + off + 8);
    v0 = t0;
    v1 = t1;
    v2 = t2;
    a0 = *(float*)(s->p2c + off);
    a1 = *(float*)(s->p2c + off + 4);
    a2 = *(float*)(s->p2c + 8);
    a3 = *(float*)(s->p2c + 12);
}
