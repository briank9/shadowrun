// STATUS: MATCH
// Real size 1576 (code 1556 + 5-entry jump table); the table says 189. /Od: local names are chosen for their stack slots.
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Moves a transition on: old animation, fade, clip in between, fade, new animation.
// NAME: Anim::AnimTransition::Update
bool Math_IsWithinTolerance(float a, float tol);
namespace Anim {
struct AnimNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D();
    virtual void Update(float dt);          // 0x38
    virtual void v0F(); virtual void v10();
    virtual void Restart();                 // 0x44
    virtual void Reset();                   // 0x48
    virtual void v13();
    virtual float GetDuration();            // 0x50
    bool ComputeWrappedPhase(float f, float* phase);   // 0x4a4a40
    unsigned char GetFieldE();                         // 0x4a3aa0
    bool IsLooping();                                  // 0x4a3a40
};
struct AnimHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C();
    virtual void Advance(float dt, bool b); // 0x34
    virtual float GetTime();                // 0x38
    virtual void v0F(); virtual void v10(); virtual void v11();
    virtual float GetSpeed();               // 0x48
};
struct AnimState {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D();
    virtual void vf0E(float dt);
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1A();
    virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void SetNode(AnimNode* n);      // 0x78
    virtual void v1F();
    virtual void SetPhaseA(float p);        // 0x80
    virtual void SetPhaseB(float p);        // 0x84
    char pad_4[0xe - 4];
    unsigned char finished;                 // 0x0e
    char pad_f[0x24 - 0xf];
    int mode;                               // 0x24
};
struct AnimTransition : AnimState {
    char pad_28[0x38 - 0x28];
    AnimHolder* holder;     // 0x38
    char pad_3c[4];
    AnimNode* from;         // 0x40
    AnimNode* to;           // 0x44
    char pad_48[0x80 - 0x48];
    float blendStart;       // 0x80
    char pad_84[4];
    float elapsed;          // 0x88
    int speedMode;          // 0x8c
    char pad_90[4];
    AnimState* linked;      // 0x94
    float threshold;        // 0x98
    char pad_9c[0xa9 - 0x9c];
    bool restartFrom;       // 0xa9
    void UpdateByMode(AnimNode* n);   // 0x4a4080
    void vf0E(float dt);
};
}

// FUNCTION: 004a5c50
void Anim::AnimTransition::vf0E(float dt) {
    if (finished != 0) return;
    AnimState::vf0E(dt);
    float phase = 0.0f;
    AnimNode* pTo = to;
    AnimNode* from_ = from;
    AnimHolder* pNode = holder;
    AnimState* p = linked;
    if (p != 0 && p->mode == 6 && mode >= 4) {
        SetNode(pTo);
        UpdateByMode(pTo);
    }
    switch (mode) {
    case 1: {
        AnimState* pl = linked;
        if (pl != 0 && pl->finished != 0) {
        } else {
            if (speedMode == 3) from_->Update(dt * 1.5);
            else if (speedMode == 4) from_->Update(dt * 2.0);
            else if (speedMode == 5) from_->Update(dt * 3.0);
            else from_->Update(dt);
            if (from_->ComputeWrappedPhase(threshold, &phase)) {
                if (restartFrom) from_->Restart();
                if (pNode == 0 || Math_IsWithinTolerance(pNode->GetSpeed(), 0.0001f)) {
                    mode = 2;
                    elapsed = 0.0f;
                    UpdateByMode(pTo);
                } else {
                    mode = 3;
                }
                SetPhaseA(phase);
            }
        }
        break;
    }
    case 3:
        if (from_->IsLooping()) from_->Update(dt);
        pNode->Advance(dt, false);
        if (pNode->GetTime() >= threshold) {
            phase = (pNode->GetTime() - threshold) * pNode->GetSpeed();
            mode = 4;
            SetPhaseA(phase);
            SetNode(pTo);
        }
        break;
    case 4:
        pNode->Advance(dt, false);
        if (pNode->GetTime() >= threshold) {
            phase = (pNode->GetTime() - threshold) * pNode->GetSpeed();
            mode = 5;
            UpdateByMode(pTo);
            SetPhaseA(phase);
        }
        break;
    case 5:
        pTo->Update(dt);
        pNode->Advance(dt, false);
        if (pNode->GetTime() >= threshold) {
            phase = (pNode->GetTime() - threshold) * pNode->GetSpeed();
            mode = 6;
            SetPhaseB(0.0f);
        }
        break;
    case 2: {
        from_->Update(dt);
        pTo->Update(dt);
        if (pTo->GetFieldE()) pTo->Reset();
        float b;
        float a;
        a = pTo->GetDuration();
        b = from_->GetDuration();
        if (a >= 0.0) {
            if (pTo->ComputeWrappedPhase(threshold, &phase)) {
                mode = 6;
                SetPhaseB(0.0f);
            }
        } else if (!from_->GetFieldE() && b >= 0.0) {
            if (from_->ComputeWrappedPhase(threshold, &phase)) {
                mode = 6;
                SetPhaseB(0.0f);
            }
        } else {
            elapsed = elapsed + dt;
            AnimNode* t;
            float d;
            float f;
            f = elapsed;
            t = from;
            d = t->GetDuration();
            if (d > 0.0) f = elapsed / d;
            if (f >= blendStart) {
                phase = f - blendStart;
                mode = 6;
                SetPhaseB(0.0f);
            }
        }
        break;
    }
    }
}
