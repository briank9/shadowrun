// STATUS: MATCH
// FILLER: J_ returns its value unchanged and makes no code of its own: it only sets the registers.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Goes up to the first sound object that has its own priority (or to the top) and returns it, with the change that depends on the distance, if one is used.
// NAME: Wwise::Node_GetPriority
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Node { char pad0[0x10]; Node* parent; char pad14[0x46]; unsigned char valA; char valB; unsigned char has8 : 8; unsigned char Get(char* out); __forceinline Node* Parent() const { return parent; } };
// FUNCTION: 009b9df0
unsigned char Node::Get(char* out)
{
    Node* cur = this;
    Node* p = cur->parent;
    while (p && !(cur->has8 & 8)) {
        cur = J_(p); // FILLER: see the header
        p = cur->parent;
    }
    *out = (cur->has8 & 4) ? cur->valB : 0;
    return cur->valA;
}
