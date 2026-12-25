// STATUS: MATCH (returns this)
// DOES: [Containers] Copies an iterator of a tree: takes over the container, and if there is one also the entry and the value at its offset 4.
struct NodeX { char pad_0[4]; void* val; };
struct LI {
    void* node;
    void* a;
    void* b;
    LI& AssignFrom(const LI* s);
};
// FUNCTION: 005b8bf0
LI& LI::AssignFrom(const LI* s) {
    node = s->node;
    if (node) {
        a = s->a;
        b = ((NodeX*)node)->val;
    }
    return *this;
}
