// STATUS: MATCH
// DOES: [Animation] Returns whether an action animation or a transition with a trigger is running.
// NAME: Anim::AnimStateEngine::IsBusyWithAction
extern int g_012779dc;

struct TreeNode {
    bool IsAncestorOf(int id);
};

struct ItemRef {
    char pad_0[4];
    TreeNode* m4;
    char pad_8[0x34 - 8];
    int m34;
};

struct ObjReady {
    char pad_0[0x64];
    ItemRef* m64;
    bool Obj_IsActiveOrReady();
};

// FUNCTION: 004af7d0
bool ObjReady::Obj_IsActiveOrReady()
{
    ItemRef* it = m64;
    if (it != 0) {
        if (it->m4->IsAncestorOf(g_012779dc)) {
            return true;
        }
        if (it->m34 != 0) {
            return true;
        }
    }
    return false;
}
