// STATUS: MATCH
// DOES: [Game modes] Tells whether a player may get another life: humans when the setting is on, or a team that has extra lives.
// NAME: sr::srGameType::MayRespawn
struct TreeNode {
    bool IsAncestorOf(TreeNode* other);
};
extern TreeNode* g_type;

namespace sr {
struct GameObject {
    char pad_0[8];
    TreeNode* type;
    char pad_c[0x128 - 0xc];
    int id;
};

struct srGameType {
    char pad_0[0x29a];
    bool allowType;
    char pad_29b[0x2c0 - 0x29b];
    int count;
    volatile int id;
    bool vf1B(GameObject* obj);
};

// FUNCTION: 00752750
bool srGameType::vf1B(GameObject* obj)
{
    if (obj->type->IsAncestorOf(g_type) && allowType)
        return true;
    if (count > 0) {
        int expected = id;
        if (obj->id == expected)
            return true;
    }
    return false;
}
}
