// STATUS: MATCH
// DOES: [AI] Takes an AI character off the list of the bots of a platoon.
// NAME: sr::srPlatoon::RemoveBot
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
struct srPlatoon {
    char pad_0[0x1f8];
    Pool pool;
    void vf7F(void* param);
};
}

// FUNCTION: 00845550
void sr::srPlatoon::vf7F(void* param)
{
    Key* k = (Key*)param;
    if (k->tree->IsAncestorOf(DAT_019541bc)) {
        pool.ReleaseNodeByKey(k);
    }
}
