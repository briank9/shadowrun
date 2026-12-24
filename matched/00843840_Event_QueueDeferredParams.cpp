// STATUS: MATCH
// DOES: [AI] Passes a notice of a player on to the plan the bots of the team follow, attack or defence.
// NAME: sr::srEncounter::ForwardNotice
struct TreeNode { bool IsAncestorOf(TreeNode* other); };   // 0x488ca0
extern TreeNode* DAT_01959740;
extern TreeNode* DAT_0195973c;

struct Target {
    char pad_0[8];
    TreeNode* node;          // +0x8
    char pad_c[0xb6 - 0xc];
    bool b_b6;               // +0xb6
    bool b_b7;               // +0xb7
    char pad_b8[0xd0 - 0xb8];
    int d_d0;                // +0xd0
    int d_d4;
    int d_d8;
    char pad_dc[0x139 - 0xdc];
    bool b_139;
    char pad_13a;
    bool b_13b;
    int d_13c;
    int d_140;
    int d_144;
};

struct Owner {
    char pad_0[0xec];
    Target* target;          // +0xec
    void QueueDeferredParams(int a, int b, int c, bool d);
};

// FUNCTION: 00843840
void Owner::QueueDeferredParams(int a, int b, int c, bool d)
{
    Target* t = target;
    if (t->node->IsAncestorOf(DAT_01959740)) {
        t->b_139 = true;
        t->d_140 = b;
        t->d_13c = a;
        t->d_144 = c;
        t->b_13b = d;
        return;
    }
    if (t->node->IsAncestorOf(DAT_0195973c)) {
        t->b_b7 = true;
        t->d_d4 = b;
        t->d_d0 = a;
        t->d_d8 = c;
        t->b_b6 = d;
    }
}
