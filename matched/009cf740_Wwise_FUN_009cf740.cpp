// STATUS: MATCH
// FUNCTION: 0x009cf740
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a channel with the sum of four pairs of volumes and steps.
// NAME: Wwise::Mixer_AddSummedVolumes_009cf740

namespace Wwise {

struct SumObj {
    void Helper(int a1, int a2, float s1, float s2);
    void Wwise_FUN_009cf740(int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10);
};

void SumObj::Wwise_FUN_009cf740(int a1, int a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10) {
    Helper(a1, a2, a3 + a5 + a7 + a9, a4 + a6 + a8 + a10);
}

}
