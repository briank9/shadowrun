// STATUS: MATCH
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
