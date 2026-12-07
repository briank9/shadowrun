// STATUS: MATCH
// FUNCTION: 00471190
void Util_RoundUpPacked5(unsigned int* a, unsigned int* b, unsigned int* c, unsigned int* d, unsigned int* e)
{
    *a += 1;
    *b += 1;
    *c += 1;
    *d += 1;
    *e += 1;
    *a = ((*a * 16 + 127) >> 4) & ~7;
    *b = ((*b * 16 + 127) >> 4) & ~7;
    *c = ((*c * 16 + 127) >> 4) & ~7;
    *d = ((*d * 4 + 127) >> 2) & ~31;
    *e = ((*e * 64 + 127) >> 6) & ~1;
}
