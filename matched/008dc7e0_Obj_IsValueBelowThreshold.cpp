// STATUS: MATCH (bool return with /O2 /Gy /fp:fast /arch:SSE2 emits fcompi + xor al,al)
// FLAGS: /O2 /Gy /fp:fast /arch:SSE2
struct ThrObj {
    char pad_0[0x8d];
    unsigned char flag8d;
    char pad_8e[0xa4 - 0x8e];
    float thr_a4;
};

float __stdcall Prop_ReadFloat0x284(void);

// FUNCTION: 008dc7e0
bool __stdcall Obj_IsValueBelowThreshold(ThrObj* o) {
    if (!o->flag8d) return false;
    return Prop_ReadFloat0x284() <= o->thr_a4;
}
