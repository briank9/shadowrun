// STATUS: 25.9% prologue/loads order and xmm register allocation differ; math (SSE2 double-rounded sum, sqrt) matches
// FLAGS: /O2 /Gy /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)

char __fastcall Handle_ResolveValid(unsigned int handle);

namespace gaia {
struct MoverAI {
    void** vftable;          // offset 0
    char pad_4[0x1d4];
    unsigned int handle;     // offset 0x1d8
    int vf7D(float* p, float r, char flag);
};
}

// FUNCTION: 005bff40
int gaia::MoverAI::vf7D(float* param_2, float param_3, char param_4)
{
    char cVar3 = Handle_ResolveValid(this->handle);
    if (cVar3 != 0) {
        float* e = ((float*(__thiscall*)(MoverAI*))(this->vftable[0x1cc / 4]))(this);
        float fVar0 = e[0x24 / 4];
        float fVar3 = e[0x2c / 4];
        float fVar6 = e[0x28 / 4];
        float* p = param_2;
        float fVar5 = p[1];
        float fVar4 = p[0];
        if (param_4 != 0) {
            fVar5 = 0.0f;
            fVar6 = 0.0f;
        }
        float fVar1 = fVar4 - fVar0;
        float fVar2 = p[2] - fVar3;
        float fVar7 = fVar5 - fVar6;
        float sum = (float)((double)fVar7 * fVar7 + (double)fVar1 * fVar1 + (double)fVar2 * fVar2);
        float fSq = (float)sqrt((double)sum);
        if ((double)fSq < (double)param_3) {
            return 1;
        }
    }
    return 0;
}
