// FUNCTION: 00ae5120
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>

struct StepObj_ae5120 {
    void __thiscall Step(float x, void* p5, void* buf);
};
extern "C" float __cdecl Eval_ae5120(void* p1, void* p2, void* p3);

struct __declspec(align(16)) Buf_ae5120 {
    char pad[0x24];
};

float __fastcall Solver_GoldenSectionSearch(
    StepObj_ae5120* self, void* dummy,
    void* p1, void* p2, void* p3,
    float p4, void* p5, int p6)
{
    Buf_ae5120 buf;
    float x0 = 0.0f;
    float x1 = 0.0f;
    float x2 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f0 = Eval_ae5120(p1, p2, p3);
    self->Step(p4, p5, &buf);
    float fInit = Eval_ae5120(p1, p2, p3);

    if (f0 <= fInit) {
        x2 = p4;
        x1 = p4;
        f2 = fInit;
        for (int i = 0; i < p6; ++i) {
            x1 = (x1 + 0.0f) * 0.5f;
            self->Step(x1, p5, &buf);
            f1 = Eval_ae5120(p1, p2, p3);
            if (f1 < f0 && f1 < fInit) break;
            if (i == p6 - 1) return -1.0f;
        }
    } else {
        x2 = p4;
        x1 = p4;
        f1 = fInit;
        for (int i = 0; i < p6; ++i) {
            float xNext = x2 * 1.2f;
            self->Step(xNext, p5, &buf);
            f2 = Eval_ae5120(p1, p2, p3);
            x1 = x2;
            x2 = xNext;
            if (f1 < f2) break;
            if (i == p6 - 1) return xNext;
            f1 = f2;
        }
    }

    if (0.0f <= x1 && x1 <= x2 && f1 <= f0 && f1 <= f2) {
        float c = (3.0f - (float)sqrt(5.0)) * 0.5f;
        for (int i = 0; i < p6; ++i) {
            if (x1 - x0 <= x2 - x1) {
                float x = x1 + (x2 - x1) * c;
                self->Step(x, p5, &buf);
                float fx = Eval_ae5120(p1, p2, p3);
                if (f1 <= fx) {
                    x2 = x;
                } else {
                    x0 = x1;
                    x1 = x;
                    f1 = fx;
                }
            } else {
                float x = x1 - (x1 - x0) * c;
                self->Step(x, p5, &buf);
                float fx = Eval_ae5120(p1, p2, p3);
                if (f1 <= fx) {
                    x0 = x;
                } else {
                    x2 = x1;
                    x1 = x;
                    f1 = fx;
                }
            }
        }
        return x1;
    }
    return -1.0f;
}
