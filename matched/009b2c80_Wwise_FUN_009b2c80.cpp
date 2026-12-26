// STATUS: MATCH
// FUNCTION: 0x009b2c80
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Rounds a number to the nearest whole one but does not use the result.
// NAME: Float_RoundUnused_009b2c80

extern "C" __declspec(dllimport) void __cdecl Imp_Low(double v);
extern "C" __declspec(dllimport) void __cdecl Imp_High(double v);

namespace Wwise {

void __cdecl Wwise_FUN_009b2c80(const float* p) {
    if (*p < 0.0f)
        Imp_Low(*p - 0.5f);
    else
        Imp_High(*p + 0.5f);
}

}
