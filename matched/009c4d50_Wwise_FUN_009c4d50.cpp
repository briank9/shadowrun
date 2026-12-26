// STATUS: MATCH
// DOES: [Audio] Makes a setting of the effect in all playing instances of a sound follow a game parameter.
// NAME: Wwise::SoundBase_SubscribeEffectParam_009c4d50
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

// FUNCTION: 009c4d50
void Owner::Fn(int a) {
    Node* n = head;
    while (n) {
        n->Apply(a);
        n = n->f10;
    }
}
