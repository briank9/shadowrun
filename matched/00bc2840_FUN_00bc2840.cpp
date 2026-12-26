// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Math] Changes a straight curve piece so that its start and end are not below a value.
// NAME: LinearKey_ClampAbove
struct Seg { float a; float p; float q; void Step(float v, float b); };
// FUNCTION: 00bc2840
void Seg::Step(float v, float b)
{
    float mq = q;
    float t = p * b + q;
    if (mq < v) mq = v;
    if (t < v) t = v;
    p = (t - mq) / b;
    q = mq;
}
