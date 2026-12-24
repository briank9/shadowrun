// STATUS: MATCH
// DOES: [Animation] Works out the blend time of a state from the animation that was chosen for it.
// NAME: Anim::AnimTransHolderState::PrepareBlendTime
struct Node {
    char pad_0[4];
    bool Tree_IsAncestorOf(void* other);
};

struct Clip { char pad_0[0x1c]; int frames; };

struct AnimObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual float GetLength();
    Node* node;          // 0x04
    Clip* clips[8];      // 0x08
    int current;         // 0x28
};

extern void* g_treeRoot;

namespace Anim {
struct AnimAimPoseHolderState {
    void vf13();
    char pad_0[0x24];
    AnimObj* obj;        // 0x24
};
struct AnimTransHolderState : AnimAimPoseHolderState {
    void vf13();
    char pad_28[0x14];
    float t;             // 0x3c
};

// FUNCTION: 004a1510
void AnimTransHolderState::vf13()
{
    AnimAimPoseHolderState::vf13();
    AnimObj* o = obj;
    if (o != 0 && o->node->Tree_IsAncestorOf(g_treeRoot) && o->current >= 0) {
        Clip* c = o->clips[o->current];
        if (c != 0) {
            float len = o->GetLength();
            t = (float)((float)c->frames / 30.0 / len);
            float v = t;
            if (v < 0.0f) v = 0.0f;
            else if (v > 1.0f) v = 1.0f;
            t = v;
        }
    }
}
}
