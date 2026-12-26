// STATUS: MATCH (cl 13.10 /O2 /Gy; hoist TransParams before first if and match field store order prop/curve/duration/flags/obj)
// TARGET: 0x009b9630
// FUNCTION: 0x009b9630
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the low-pass filter in the data of a game object: with a fade, or at once when no time is given, and tells the playing sounds.
// NAME: Wwise::Playback_SetRangeValue

struct TransParams {
    void* obj;          // 0x00
    int prop;           // 0x04
    float curVal;       // 0x08
    float targetVal;    // 0x0c
    int duration;       // 0x10
    int curve;          // 0x14
    unsigned char flags;// 0x18
};

struct TransMgr {
    void UpdateTransition(void* tr, int prop, float target, int duration, int mode); // 0x99fa00
    void* StartTransition(TransParams& params, int a, int b);                        // 0x9a01f0
};

extern TransMgr* g_transMgr; // 0x0195ae40

struct PlaybackObj {
    int pad00[3];       // 0x00
    int id;             // 0x0c
    int pad10[2];       // 0x10
    void* pTransition;  // 0x18
    int pad1c[4];       // 0x1c
    float value;        // 0x2c
};

struct PlaybackHost {
    unsigned char pad00[0x56];
    unsigned char base; // 0x56

    void Msg_SendTwoArgs(float delta, int id, int zero); // 0x9aa6a0
    void SetRangeValue(PlaybackObj* obj, float val, int mode, int curve, int duration);
};

void PlaybackHost::SetRangeValue(PlaybackObj* obj, float val, int mode, int curve, int duration) {
    if (!obj) {
        return;
    }
    TransParams params;
    if (obj->pTransition) {
        params.targetVal = val;
        g_transMgr->UpdateTransition(obj->pTransition, 0x40000, params.targetVal, duration, mode);
    }
    if (!obj->pTransition) {
        params.curVal = obj->value;
        switch (mode) {
        case 0:
            params.targetVal = 0.0f;
            break;
        case 1:
            params.targetVal = val - (float)base;
            break;
        case 2:
            params.targetVal = val + obj->value;
            break;
        }
        if (params.curVal != params.targetVal && duration != 0) {
            params.prop = 0x40001;
            params.curve = curve;
            params.duration = duration;
            params.flags = 0;
            params.obj = obj;
            obj->pTransition = g_transMgr->StartTransition(params, 1, 0);
            return;
        }
        float oldVal = obj->value;
        obj->value = params.targetVal;
        Msg_SendTwoArgs(params.targetVal - oldVal, obj->id, 0);
    }
}
