// STATUS: MATCH
// DOES: [Animation] Connects a speed value to the clip of the transition between two given states.
// NAME: Anim::AnimStateEngine::BindTransitionSpeed
struct Node {
    char pad_0[0x28];
    int id;
};
struct TreeNode {
    bool IsAncestorOf(void* other);
};
struct Target {
    char pad_0[4];
    TreeNode* tree;
    char pad_8[0x28];
    int f30;
    char pad_34[0x64];
    int f98;
};
struct State {
    Node* GetA();
    Node* GetB();
    char pad_0[0x38];
    Target* target;
};
extern void* g_typeA;
extern void* g_typeB;

struct AnimStateEngine {
    virtual void f(int a1, int a2, int value, int a4, int a5);
    char pad_4[0x30];
    State** items;
    int count;
};

// FUNCTION: 004b0420
void AnimStateEngine::f(int a1, int a2, int value, int a4, int a5)
{
    for (int i = 0; i < count; i++) {
        State* s = items[i];
        if (!s) continue;
        Node* a = s->GetA();
        Node* b = s->GetB();
        if ((a1 == -3 && a && a->id == a2) ||
            (a2 == -3 && b && b->id == a1) ||
            (b && b->id == a1 && a && a->id == a2)) {
            Target* t = s->target;
            if (t) {
                if (t->tree->IsAncestorOf(g_typeA)) {
                    t->f30 = value;
                    return;
                }
                if (t->tree->IsAncestorOf(g_typeB))
                    t->f98 = value;
            }
            return;
        }
    }
}
