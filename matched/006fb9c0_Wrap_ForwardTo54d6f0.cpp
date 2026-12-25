// STATUS: MATCH
// DOES: [Lights] Adds the directional light at offset 0x70 to the light of all directions of the given object.
struct Target {
    void Add(void* a, int b, float c);
};

struct Owner {
    char pad_0[0x70];
    void Wrap(Target* t, int b, float c);
};

// FUNCTION: 006fb9c0
void Owner::Wrap(Target* t, int b, float c)
{
    t->Add((char*)this + 0x70, b, c);
}
