// STATUS: 71.6% clamp/lerp-style float step; compare operand order differs
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Seg { float a; float p; float q; void Step(float v, float b); };

// FUNCTION: 00bc2840
void Seg::Step(float v, float b) {
    float t = (float)((double)p * (double)b + (double)q);
    float mq = q;
    if (v > q) mq = v;
    float mt = t;
    if (t < v) mt = v;
    p = (float)(((double)mt - (double)mq) / (double)b);
    q = mq;
}
