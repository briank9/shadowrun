// FUNCTION: 006a6970
// NAME: PixelStorm::Event::vf51
// SIZE: 959
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern void Mat4_MultiplyByLookup(float* out);

struct Event {
    float transform[12];
    void vf51(int a, int* out);
};

void Event::vf51(int a, int* out) {
    (void)a;
    float m[12];
    Mat4_MultiplyByLookup(m);
    float* r = (float*)out;
    float t0 = transform[0], t1 = transform[1], t2 = transform[2];
    r[0] = t0 * m[0] + t1 * m[3] + t2 * m[6];
    r[1] = transform[4] * m[3] + transform[3] * m[0] + transform[5] * m[6];
    r[2] = transform[7] * m[3] + transform[6] * m[0] + transform[8] * m[6];
    r[3] = transform[10] * m[3] + transform[9] * m[0] + transform[11] * m[6] + m[9];
    r[4] = t0 * m[1] + t1 * m[4] + t2 * m[7];
    r[5] = transform[4] * m[4] + transform[3] * m[1] + transform[5] * m[7];
    r[6] = transform[7] * m[4] + transform[6] * m[1] + transform[8] * m[7];
}
