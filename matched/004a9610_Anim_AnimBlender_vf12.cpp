// STATUS: MATCH
// DOES: [Animation] Returns the length of a blender: the average of its animations by their weights.
// NAME: Anim::AnimBlender::GetLength
struct Node {
    char pad_0[4];
    bool Tree_IsAncestorOf(void* other);
};

struct Anim {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual float GetWeight();
    Node* node;
};

struct Item {
    char pad_0[8];
    Anim* anim;
};

extern void* g_treeRoot;

struct AnimBlender {
    char pad_0[8];
    Item* items[9];
    int count;
    float vf12();
};

// FUNCTION: 004a9610
float AnimBlender::vf12()
{
    float sum = 0.0f;
    int n = 0;
    for (int i = 0; i < count; i++) {
        Anim* a = items[i]->anim;
        if (a->node->Tree_IsAncestorOf(g_treeRoot)) {
            n++;
            sum += a->GetWeight();
        }
    }
    if (n == 0)
        return 0.0f;
    return sum / n;
}
