// STATUS: MATCH
// DOES: [Animation] Finds the transition between two states that fits a trigger.
// NAME: Anim::AnimStateEngine::FindTransition
struct TreeNode { bool IsAncestorOf(void* other); };
extern void* g_root;

struct AnimState {
    char pad_0[4];
    TreeNode* tree;   // 04
    char pad_8[0x20];
    int id;           // 28
    int f2c;          // 2c
    char pad_30[4];
    int key;          // 34
    AnimState* Owner();   // 4a4640
    bool IsLocked();      // 4a46c0
};
template<class T> struct PArr { T** data; int count; };

struct AnimStateEngine {
    void* vtbl;
    char pad_4[0x30];
    PArr<AnimState> b;   // 34
    PArr<AnimState> c;   // 3c
    AnimState* vf14(AnimState* p, AnimState* q, int key);
};

// FUNCTION: 004b0780
AnimState* AnimStateEngine::vf14(AnimState* p, AnimState* q, int key)
{
    if (p == 0 && key == 0)
        return 0;
    AnimState* result = 0;
    int qid = q->id;
    int target = -3;
    if (p) {
        if (p->tree->IsAncestorOf(g_root))
            target = p->id;
        else
            target = p->Owner()->id;
    }
    PArr<AnimState>* arr = key == 0 ? &b : &c;
    for (int i = 0; i < arr->count; i++) {
        AnimState* e = arr->data[i];
        if (e && e->key == key) {
            int id = -3;
            if (e->Owner())
                id = e->id;
            if (id == qid) {
                int v = e->f2c;
                if (e->IsLocked())
                    result = e;
                else if (v == target) {
                    result = e;
                    break;
                }
            }
        }
    }
    return result;
}
