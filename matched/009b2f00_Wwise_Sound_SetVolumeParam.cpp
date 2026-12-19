// STATUS: 35.1% sub esp 0x18 vs 0x1c cur-spill diff (221B vs 231B)
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct SoundTarget {
    int pad0[2];
    int handle;   // +0x8
    float volume; // +0xc
};

struct Req {
    SoundTarget* target; // +0x00
    int type;            // +0x04
    float val;           // +0x08
    int dur;             // +0x0c
    int curve;           // +0x10
    unsigned char flag;  // +0x14
};

struct ParamMgr {
    void SetValueTyped(int handle, int type, float val, int dur, int mode); // 0x99fa00
    int AcquireEntry(Req* req, int a, int b);                               // 0x9a01f0
};

extern ParamMgr* g_paramMgr; // 0x195ae40

struct SoundObj {
    void ApplyDelta(float delta, int a, int b); // 0x9aa660
    void SetVolumeParam(SoundTarget* t, float val, int mode, int curve, int dur);
};

// FUNCTION: 009b2f00
void SoundObj::SetVolumeParam(SoundTarget* t, float val, int mode, int curve, int dur) {
    float cur;
    float target;
    if (t->handle != 0) {
        target = val;
        g_paramMgr->SetValueTyped(t->handle, 0x10000, target, dur, mode);
    }
    if (t->handle == 0) {
        cur = t->volume;
        if (mode == 0) {
            target = 0.0f;
        } else if (mode > 0 && mode < 3) {
            target = val;
        }
        if (cur != target && dur != 0) {
            Req req;
            req.target = t;
            req.type = 0x10001;
            req.dur = dur;
            req.curve = curve;
            req.flag = 1;
            t->handle = g_paramMgr->AcquireEntry(&req, 1, 0);
            return;
        }
        float old = t->volume;
        t->volume = target;
        ApplyDelta(target - old, 0, 0);
    }
}
