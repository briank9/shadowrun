// COMPILER: RTM
// STATUS: MATCH
// NAME: inverseWavelet (name used by the caller 00a3c3b0)
// DOES: [Animation] Undoes the wavelet transform of one block of compressed animation samples: a table step for the first 8 samples, then doubling steps up to n.
// FLAGS: /O2 /Gy
struct WaveletRow { float v[4]; };
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setAll4(float a) { x = a; y = a; z = a; w = a; }
    __forceinline void addMul4(float r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline hkVector4& operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
};
static const WaveletRow k_lowRow0 = { 1.0f, 1.0f, 1.0f, 1.0f };
static const WaveletRow k_lowRow1 = { -0.5f, -0.25f, 0.0f, 0.25f };
static const WaveletRow k_lowRow2 = { -0.5f, 0.0625f, 0.625f, 0.1875f };
static const WaveletRow k_lowRow3 = { 0.0f, -0.0625f, -0.125f, -0.1875f };
static const WaveletRow k_lowRow4 = { -0.5f, 0.625f, -0.25f, -0.125f };
static const WaveletRow k_lowRow5 = { 0.0f, -0.125f, -0.25f, 0.75f };
static const WaveletRow k_lowRow6 = { 0.0f, 0.0f, 0.0f, -0.125f };
static const WaveletRow k_lowRow7 = { 0.0f, 0.0f, 0.0f, 0.0f };
static const WaveletRow k_highRow0 = { 1.0f, 1.0f, 1.0f, 1.0f };
static const WaveletRow k_highRow1 = { 0.5f, 0.5f, 0.5f, 0.5f };
static const WaveletRow k_highRow2 = { -0.25f, -0.25f, -0.25f, -0.25f };
static const WaveletRow k_highRow3 = { -0.25f, 0.25f, 0.75f, 0.75f };
static const WaveletRow k_highRow4 = { 0.0f, 0.0f, 0.0f, 0.0f };
static const WaveletRow k_highRow5 = { -0.25f, -0.125f, 0.0f, 0.0f };
static const WaveletRow k_highRow6 = { -0.25f, 0.75f, -0.25f, -0.25f };
static const WaveletRow k_highRow7 = { 0.0f, -0.125f, -0.25f, 0.75f };
void hk_00aa1c90(float scale, float* out, float* in, int n);
void hk_00aa1bc0(float scale, const float* in, float* out, int n);
void hk_00aa1f60(float* in, float* out, int n);
// FUNCTION: 00aa2060
void hk_00aa2060(float* data, unsigned int n)
{
    static const WaveletRow s_lowTable[8] = { k_lowRow0, k_lowRow1, k_lowRow2, k_lowRow3, k_lowRow4, k_lowRow5, k_lowRow6, k_lowRow7 };
    static const WaveletRow s_highTable[8] = { k_highRow0, k_highRow1, k_highRow2, k_highRow3, k_highRow4, k_highRow5, k_highRow6, k_highRow7 };
    hkVector4 lo; lo.setAll4(data[0]);
    hkVector4 hi; hi.setAll4(data[0]);
    for (int i = 1; i < 8; i++) { lo.addMul4(data[i], ((const hkVector4*)s_lowTable)[i]); hi.addMul4(data[i], ((const hkVector4*)s_highTable)[i]); }
    ((hkVector4*)data)[0] = lo;
    ((hkVector4*)data)[1] = hi;
    for (unsigned int size = 8; size < n; ) {
        hk_00aa1c90(-0.25f, data, data + size, size);
        hk_00aa1bc0(0.5f, data, data + size, size);
        size *= 2;
        hk_00aa1f60(data, data, size);
    }
}
