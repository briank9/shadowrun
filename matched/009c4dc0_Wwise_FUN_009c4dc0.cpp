// STATUS: MATCH
// DOES: [Audio] Starts the path of all playing instances of a sound anew.
// NAME: Wwise::SoundBase_ResetInstancePaths_009c4dc0
struct Node {
    char pad_0[0x10];
    Node* f10;
    void Apply(int a);
};
struct Owner {
    char pad_0[0xa0];
    Node* head;
    void Fn(int a);
};

// FUNCTION: 009c4dc0
void Owner::Fn(int a) {
    Node* n = head;
    while (n) {
        n->Apply(a);
        n = n->f10;
    }
}
