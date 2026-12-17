// STATUS: MATCH
// FUNCTION: 004a1370
float Pick3_4a1370(float a, float b, float c)
{
    float r;
    if (a < b) r = b; else if (a > c) r = c; else r = a;
    return r;
}
