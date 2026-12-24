// STATUS: MATCH
// DOES: [Animation] Tells whether an animation state is one of the two reload states.
// NAME: sr::WeaponAnimStateEngine::IsReloadState
struct TypedNode {
    char pad_0[0x34];
    int type;
};

struct Obj {
    char pad_0[0x64];
    TypedNode* node;
    bool IsTypeOneOfPair(char* out);
};

// FUNCTION: 008c13d0
bool Obj::IsTypeOneOfPair(char* out) {
    if (node) {
        int t = node->type;
        if (t == 0x13 || t == 0x17) {
            if (out) {
                *out = (t == 0x17);
            }
            return true;
        }
    }
    return false;
}
