// STATUS: 54.1% original copies three floats through x87 (fld/fstp) and zeroes the 4th with xorps; plain float assignments give movss
struct F4 {
    float a;
    float b;
    float c;
    float d;
};

// FUNCTION: 00609fd0
void Struct_CopyWithZeroTail(F4* d, F4* s)
{
    d->a = s->a;
    d->b = s->b;
    float c = s->c;
    d->d = 0.0f;
    d->c = c;
}
