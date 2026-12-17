// STATUS: MATCH
// FUNCTION: 009aee80
unsigned int Wwise_FUN_009aee80(unsigned int** pp, int* q)
{
    unsigned int* p = *pp;
    unsigned int v = *p;
    *pp = p + 1;
    *q -= 4;
    return v;
}
