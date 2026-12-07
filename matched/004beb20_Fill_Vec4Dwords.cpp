// STATUS: MATCH
// FUNCTION: 004beb20
void Fill_Vec4Dwords(float* p, float v)
{
    __declspec(align(16)) float t[4];
    t[0] = v; t[1] = v; t[2] = v; t[3] = v;
    p[3] = v;
    p[2] = v;
    p[1] = v;
    p[0] = v;
}
