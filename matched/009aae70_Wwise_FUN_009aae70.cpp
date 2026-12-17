// FLAGS: /O2 /Gy /fp:fast
// STATUS: MATCH (unlisted_4577: float twin of 009a9470)
// stream read of one float: v = *(*pp)++; *left -= 4; return v. Needs /fp:fast (x87 return temp).
// FUNCTION: 009aae70
float F_009aae70(float** pp, int* q)
{
    float* p = *pp;
    float v = *p;
    float* n = p + 1;
    *pp = n;
    *q -= 4;
    return v;
}
