// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Returns whether a transition is linked to another one, or whether more than three are linked in a row.
// NAME: Anim::AnimTransition::IsLinkedTo
struct Class {
    char pad[0x94];
    Class* parent;
    bool IsAncestorWithinDepth(Class*);
};

// FUNCTION: 004a40e0
bool Class::IsAncestorWithinDepth(Class* ancestor)
{
    int depth = 1;
    Class* p = parent;
    if (this == ancestor)
        return true;
    while (p) {
        if (p == ancestor)
            return true;
        if (depth >= 4)
            return true;
        ++depth;
        p = p->parent;
    }
    return false;
}
