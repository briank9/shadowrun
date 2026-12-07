// FLAGS: /O2 /Gy /EHsc
// STATUS: 30.8% original uses fcompi (not fcompp+fnstsw) and returns bool-style xor al,al on the false path; flags /G6 unknown to the compiler
struct ThrObj {
    char pad_0[0x8d];
    unsigned char flag8d;
    char pad_8e[0xa4 - 0x8e];
    float thr_a4;
};

float __stdcall Prop_ReadFloat0x284(void);

// FUNCTION: 008dc7e0
int __stdcall Obj_IsValueBelowThreshold(ThrObj* o) {
    if (o->flag8d == 0) {
        return 0;
    }
    if (Prop_ReadFloat0x284() <= o->thr_a4) {
        return 1;
    }
    return 0;
}
