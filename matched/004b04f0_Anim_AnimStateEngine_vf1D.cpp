// STATUS: MATCH
// DOES: [Animation] Moves the animation on by the time that has passed and starts the change to a wanted state.
// NAME: Anim::AnimStateEngine::Update
#include <math.h>

struct AnimState;
struct AnimNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual void Update(float dt);      // 0x38
    virtual void Enter();               // 0x3c
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c();
    virtual void SetNext(AnimNode* n);  // 0x74
    virtual void v1e();
    virtual float GetTime();            // 0x7c
    int pad[8];
    int state;                          // 0x24
    AnimNode* GetNext();
    bool IsEntered();
};

struct AnimStateEngine {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c();
    virtual void vf1D(float dt);
    virtual void v1e(); virtual void v1f(); virtual void v20();
    virtual void Refresh();             // 0x84
    int pad[0x14];
    int index;                          // 0x54
    int pad2[2];
    AnimNode* cur;                      // 0x60
    AnimNode* trans;                    // 0x64
};

// FUNCTION: 004b04f0
void AnimStateEngine::vf1D(float dt)
{
    if (index != -1)
        Refresh();
    AnimNode* t = trans;
    AnimNode* c = cur;
    if (t) {
        t->Update(dt);
        if (t->state == 6) {
            dt = t->GetTime();
            float a = (float)fabs(dt);
            if (a <= 9.999999747378752e-05)
                dt = 0.0f;
            cur = t->GetNext();
            t->SetNext(cur);
            trans = 0;
            if (!cur->IsEntered())
                cur->Enter();
            cur->Update(dt);
        }
    } else if (c) {
        c->Update(dt);
    }
}
