// STATUS: 16.1% original keeps this in eax (mov eax,ecx first) and loads s->node into ecx; the compiler puts s->node in eax; local this copy and member forms tried, no better
// FUNCTION: 005b8bf0
struct NodeX { char pad_0[4]; void* val; };
struct LI {
    void* node;
    void* a;
    void* b;
    void AssignFrom(const LI* s);
};
void LI::AssignFrom(const LI* s) {
    node = s->node;
    if (node) {
        a = s->a;
        b = ((NodeX*)node)->val;
    }
}
