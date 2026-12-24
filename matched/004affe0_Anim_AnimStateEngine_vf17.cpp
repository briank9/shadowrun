// STATUS: MATCH
// DOES: [Animation] Connects the aim values to the aim poses and blenders of a state.
// NAME: Anim::AnimStateEngine::BindAimInputs
namespace Anim {
struct TypeInfo { bool IsA(TypeInfo*); };
extern TypeInfo* g_aimPoseHolder;
extern TypeInfo* g_aimPoseHolderState;
extern TypeInfo* g_blender;
extern TypeInfo* g_blender1D;
extern TypeInfo* g_blender2D;

struct Node {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21();
    virtual void SetInputs(void*, void*, void*);
    TypeInfo* type;
};
struct BlenderChild { char pad[8]; Node* node; };
struct AnimBlender : Node {
    BlenderChild* children[9];
    int count;
};

struct PoseInputs {
    Node** items;
    int count;

    __forceinline void Set(int i, void* x, void* y, void* z) {
        Node* node = items[i];
        if (node && node->type->IsA(g_blender))
            node->SetInputs(x, y, z);
    }

    __forceinline void Bind(void* a, void* b, void* c, void* d, void* e) {
        Set(0, a, b, 0);
        if (count == 2) {
            Set(1, c, d, e);
        } else if (count == 3) {
            Set(1, c, e, 0);
            Set(2, d, 0, 0);
        } else if (count == 4) {
            Set(1, c, 0, 0);
            Set(2, d, 0, 0);
            Set(3, e, 0, 0);
        }
    }
};
struct AnimAimPoseHolder : Node {
    PoseInputs inputs;
};
struct AnimHolderState : Node {
    char pad08[0x1c];
    Node* holder;
    int id;
    char pad2c[0x10];
};
struct AnimAimPoseHolderState : AnimHolderState {
    PoseInputs inputs;
};
struct AnimStateEngine {
    char pad[0x2c];
    AnimHolderState** states;
    int count;
    void vf17(int id, void* a, void* b, void* c, void* d, void* e);
};

// FUNCTION: 004affe0
void AnimStateEngine::vf17(int id, void* a, void* b, void* c, void* d, void* e) {
    for (int i = 0; i < count; ++i) {
        AnimHolderState* state = states[i];
        if (state->id != id) continue;
        Node* holder = state->holder;
        if (holder) {
            if (holder->type->IsA(g_aimPoseHolder))
                static_cast<AnimAimPoseHolder*>(holder)->inputs.Bind(a, b, c, d, e);
            if (holder->type->IsA(g_blender)) {
                AnimBlender* blender = static_cast<AnimBlender*>(holder);
                if (blender->type->IsA(g_blender2D))
                    blender->SetInputs(a, b, 0);
                if (blender->type->IsA(g_blender1D))
                    blender->SetInputs(a, 0, 0);
                for (int j = 0; j < blender->count; ++j) {
                    Node* child = blender->children[j]->node;
                    if (child->type->IsA(g_blender))
                        child->SetInputs(b, 0, 0);
                }
            }
        }
        if (state->type->IsA(g_aimPoseHolderState))
            static_cast<AnimAimPoseHolderState*>(state)->inputs.Bind(a, b, c, d, e);
        return;
    }
}
}
