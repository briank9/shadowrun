// STATUS: MATCH (7-float struct copy, x87 order: +0x10..+0x18 first, then +0..+0xc)
// DOES: [Lights] Copies 28 bytes from the given record (offset 0x10) to the object (offset 0x10).
// FLAGS: /O2 /Gy
struct Q7 {
    float f[7];
    void Assign(const Q7* s);
};

// FUNCTION: 006fce30
void Q7::Assign(const Q7* s)
{
    f[4] = s->f[4];
    f[5] = s->f[5];
    f[6] = s->f[6];
    f[0] = s->f[0];
    f[1] = s->f[1];
    f[2] = s->f[2];
    f[3] = s->f[3];
}
