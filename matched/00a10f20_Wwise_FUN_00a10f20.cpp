// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00a10f20

extern "C" __declspec(dllimport) int __cdecl rand(void);

struct WwiseRng_00a10f20 {
    float RandRange(float fMin, float fMax);
};

float WwiseRng_00a10f20::RandRange(float fMin, float fMax) {

    float r = (float)rand() / 32767.0f;
    return r * (fMax - fMin) + fMin;

}
