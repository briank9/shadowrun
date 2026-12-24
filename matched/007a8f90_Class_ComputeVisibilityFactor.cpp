// STATUS: MATCH
// DOES: [Lights] Works out how strongly a light reaches an object (0 to 1); some pairs need a test for a free line between them.
// NAME: sr::srLightManager::GetPairStrength
struct Flags {
    unsigned v;
    bool Has(int n) const { return ((v >> n) & 1) != 0; }
};
struct Node {
    Flags flags;
    char pad4[0x90 - 4];
    char data[0xf0 - 0x90];
};
struct Graph {
    char pad0[0x100];
    bool mode;
    char pad101[0x10c - 0x101];
    Node* nodes;
    float Cost(int to, int from, void* data);
    float Visibility(int from, int to);
};

// FUNCTION: 007a8f90
float Graph::Visibility(int from, int to)
{
    const Flags& f = nodes[from].flags; Node* b = &nodes[to];
    if (!f.Has(3)
        || (!mode && f.Has(2) && b->flags.Has(2))
        || (f.Has(10) && b->flags.Has(2))
        || (f.Has(11) && !b->flags.Has(2)))
        return 0.0f;
    if (!b->flags.Has(8) || !f.Has(7)) return 1.0f;
    return Cost(to, from, b->data);
}
