// STATUS: 0.0% the original keeps this in eax and zero in ecx (mov eax,ecx; xor ecx,ecx); ours picks the zero register first, with /O2 and /O1 alike
struct Bounds {
    unsigned int v[13];

    // FUNCTION: 00b4c100
    void Bounds_ResetMinMax();
};

void Bounds::Bounds_ResetMinMax()
{
    Bounds* b = this;
    b->v[0] = 0;
    b->v[1] = 0;
    b->v[2] = 0x80000000;
    b->v[3] = 0;
    b->v[4] = 0;
    b->v[5] = 0x80000000;
    b->v[6] = 0;
    b->v[7] = 0;
    b->v[8] = 0x80000000;
    b->v[9] = 0;
    b->v[10] = 0;
    b->v[11] = 0x80000000;
    b->v[12] = 0;
}
