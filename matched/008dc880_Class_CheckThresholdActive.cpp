// STATUS: MATCH
float Prop_ReadFloat0x284();

struct ThresholdObj {
    char pad_0[0x8d];
    char flag_8d;
    char pad_8e[0x16];
    float thr_a4;
};

// FUNCTION: 008dc880
bool __stdcall Class_CheckThresholdActive(ThresholdObj* o) {
    bool bad = o->flag_8d != 0 && Prop_ReadFloat0x284() <= o->thr_a4;
    return !bad;
}
