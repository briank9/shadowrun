// STATUS: MATCH
// DOES: [Animation] Prepares all animations of a speed blender for a skeleton.
// NAME: Anim::AnimSpeedBlender::Prepare
struct Node {
    char pad_0[4];
    bool Tree_IsAncestorOf(void* other);
};

struct Anim {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void Update(bool a, int b, int c);   // +0x30
};

struct Item {
    char pad_0[4];
    Node* node;
    Anim* anim;
    char pad_c[0x10];
    Item** subs;
    int subCount;
};

extern void* g_treeRoot;

struct AnimLimitedSpeedBlender {
    char pad_0[8];
    Item* items[6];
    int count;
    void vf0C(bool a, int b, int c);
};

// FUNCTION: 004ad990
void AnimLimitedSpeedBlender::vf0C(bool a, int b, int c)
{
    for (int i = 0; i < count; i++) {
        Item* it = items[i];
        Anim* an = it->anim;
        if (an)
            an->Update(a, b, c);
        if (it->node->Tree_IsAncestorOf(g_treeRoot)) {
            for (int j = 0; j < it->subCount; j++)
                it->subs[j]->anim->Update(a, b, c);
        }
    }
}
