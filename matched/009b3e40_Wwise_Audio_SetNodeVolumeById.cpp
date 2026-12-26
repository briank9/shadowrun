// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Holds the lowered volume that another bus has asked for at its present value.
// NAME: Wwise::Bus_PauseDucking
// FUNCTION: 009b3e40
// COMPILER: 1310
struct SoundTarget {
    int pad0[2];
    int transition;   // +0x08
    float value;      // +0x0c
};
struct TransitionParameters {
    SoundTarget* pTarget;  // +0x00
    int type;              // +0x04
    float fStart;          // +0x08
    float fTarget;         // +0x0c
    int dur;               // +0x10
    int curve;             // +0x14
    bool bdB;              // +0x18

};
struct TransitionManager {
    void ChangeParameter(int handle, int type, float val, int dur, int mode); // 0x99fa00
    int AddTransition(TransitionParameters* p, bool start, bool b);                               // 0x9a01f0
};
extern TransitionManager* g_pTransitionManager; // 0x195ae40
struct MapNode { MapNode* pNext; int key; SoundTarget item; };
struct NodeList98 { MapNode* m_pFirst; SoundTarget* Exists(int k) { MapNode* p = m_pFirst; while (p != 0) { if (p->key == k) return &p->item; p = p->pNext; } return 0; } };
struct SoundObj {
    unsigned char pad00[0x98];
    NodeList98 m_list;
    void ApplyDelta(float delta, int a, int b); // 0x9aa660
    __forceinline void SetVolumeParam(SoundTarget* t, float val, int mode, int curve, int dur);
    int SetNodeVolumeById(int id);
};
void SoundObj::SetVolumeParam(SoundTarget* t, float val, int mode, int curve, int dur) {
    TransitionParameters p;
    if (t->transition != 0) {
        p.fTarget = val;
        g_pTransitionManager->ChangeParameter(t->transition, 0x10000, p.fTarget, dur, mode);
    }
    if (t->transition == 0) {
        p.fStart = t->value;
        switch (mode) {
        case 0: p.fTarget = 0.0f; break;
        case 1: case 2: p.fTarget = val; break;
        }
        if (p.fStart != p.fTarget && dur != 0) {
            p.type = 0x10001;
            p.curve = curve;
            p.dur = dur;
            p.bdB = true;
            p.pTarget = t;
            t->transition = g_pTransitionManager->AddTransition(&p, true, 0);
        } else {
            float old = t->value;
            t->value = p.fTarget;
            ApplyDelta(p.fTarget - old, 0, 0);
        }
    }
}
int SoundObj::SetNodeVolumeById(int id) {
    SoundTarget* t = m_list.Exists(id); if (t) SetVolumeParam(t, t->value, 1, 4, 0);
    return 1;
}
