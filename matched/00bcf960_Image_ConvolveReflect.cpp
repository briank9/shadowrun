// STATUS: MATCH
struct Kernel {
    float* data;
    int w;
    int h;
    __forceinline float Get(int i, int j) const {
        if (i < 0 || j < 0 || i >= w || j >= h || data == 0) return 0.0f;
        return data[j * w + i];
    }
};

template<class T> __forceinline T Clamp(T v, T lo, T hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
static __forceinline int Reflect(int r, int n)
{
    for (;;) {
        if (r < 0) r = -r;
        else if (r >= n) r = 2 * n - r - 1;
        else return r;
    }
}

// FUNCTION: 00bcf960
void Image_ConvolveReflect(float* dst, const float* src, int h, int w, int depth, const Kernel* k)
{
    int ox = -(k->w / 2);
    int oy = -(k->h / 2);
    for (int z = 0; z < depth; z++) {
        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++) {
                float sum = 0.0f;
                for (int j = 0; j < k->h; j++) {
                    for (int i = 0; i < k->w; i++) {
                        float kv = k->Get(i, j);
                        int ry = Reflect(y + oy + j, h);
                        int rx = Reflect(x + ox + i, w);
                        sum += src[(z * h + ry) * w + rx] * (double)kv;
                    }
                }
                dst[(z * h + y) * w + x] = Clamp(sum, 0.0f, 1.0f);
            }
        }
    }
}
