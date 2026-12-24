// STATUS: MATCH
// DOES: [AI] Makes an AI stay with the behaviours of one or two given kinds, or sets it free again.
// NAME: gaia::AI::ForceStates
struct Tree { bool IsAncestorOf(Tree* other); };
struct Target { int pad0, pad4; Tree* tree; };

struct Obj {
    char pad_0[0x40];
    Target* target40;
    Target* target44;
    char pad_48[0x100 - 0x48];
    Target** begin;
    Target** end;
    void SetTargetsByFlags(Tree* a, Tree* b);
};

// FUNCTION: 005c8700
void Obj::SetTargetsByFlags(Tree* a, Tree* b)
{
    if (b != 0 || a != 0) {
        Target** e = end;
        for (Target** it = begin; it != e; ++it) {
            Target* t = *it;
            if (a != 0 && t->tree->IsAncestorOf(a))
                target40 = t;
            if (b != 0 && t->tree->IsAncestorOf(b))
                target44 = t;
        }
        if (a != 0)
            goto skip;
    }
    target40 = 0;
skip:
    if (b == 0)
        target44 = 0;
}
