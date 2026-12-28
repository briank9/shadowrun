// STATUS: MATCH
// DOES: [Tech] Notes the id of the model for the smartlink beam and asks for it to be loaded.
// NAME: sr::SmartlinkElement::RequestModel
// FUNCTION: 00871ec0
extern void __cdecl Link(void* a, int b, void* c, void* d, void* fn, void* e);
extern void Callback();
struct Pair {
    int x, y;
};
struct Node {
    unsigned char pad0[0x2c];
    int f2c;
    unsigned char pad1[0xa4];
    int fd4;
    Pair pair;
    void SetPairAndLink(int x, int y);
};
void Node::SetPairAndLink(int x, int y) {
    Pair* p = &pair;
    p->x = x;
    p->y = y;
    Link(p, 0, this, &fd4, (void*)&Callback, &f2c);
}
