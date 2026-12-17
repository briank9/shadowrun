// STATUS: MATCH
// Wwise_FUN_009c7910
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) int __cdecl rand();

// FUNCTION: 009c7910
float RandRange(float minVal, float maxVal) {
    if (maxVal < minVal) maxVal = minVal;
    float r = (float)rand() / 32767.0f;
    return r * (maxVal - minVal) + minVal;
}
