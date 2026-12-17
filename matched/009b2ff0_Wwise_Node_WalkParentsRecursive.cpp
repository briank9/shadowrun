// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b2ff0
// STATUS: MATCH

struct Node {
    unsigned char pad0[0xc];
    int id;
    int pad10;
    Node* parent;
    unsigned char pad18[0x44];
    unsigned char flags;
    bool WalkParents(int target) {
        bool found = (target == id);
        if (!found && parent && !(flags & 2)) {
            found = parent->WalkParents(target);
        }
        return found;
    }
};

bool (Node::*g_keep)(int) = &Node::WalkParents;
