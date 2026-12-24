// STATUS: MATCH
// DOES: [AI] Adds an AI character to the list of all bots of a team.
// NAME: sr::srEncounter::AddBot
extern void* DAT_019541bc;

struct Tree {
    bool IsAncestorOf(void* x);
};

struct Pool {
    void ReleaseNodeByKey(void* key);
};

struct Key {
    int pad_0[2];
    Tree* tree;
};

namespace sr {
struct srEncounter {
    char pad_0[0x190];
    Pool pool;
    void vf7F(void* param);
};
}

// FUNCTION: 00844820
void sr::srEncounter::vf7F(void* param)
{
    Key* k = (Key*)param;
    if (k->tree->IsAncestorOf(DAT_019541bc)) {
        pool.ReleaseNodeByKey(k);
    }
}
