// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns a random number between two limits.
// NAME: Wwise::Random_FloatInRange_00a0e0f0
// FUNCTION: 0x00a0e0f0

extern "C" __declspec(dllimport) int __cdecl rand(void);

struct WwiseRng_00a0e0f0 {
    float RandRange(float fMin, float fMax);
};

float WwiseRng_00a0e0f0::RandRange(float fMin, float fMax) {

    float r = (float)rand() / 32767.0f;
    return r * (fMax - fMin) + fMin;

}
