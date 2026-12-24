// STATUS: MATCH
// DOES: [AI] Adds an AI character to the list of the bots of a platoon.
// NAME: sr::srPlatoon::AddBot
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

// FUNCTION: 00846f40
void sr::srPlatoon::vf7F(void* param)
{
    Key* k = (Key*)param;
    if (k->tree->IsAncestorOf(DAT_019541bc)) {
        pool.ReleaseNodeByKey(k);
    }
}
