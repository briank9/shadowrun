// STATUS: MATCH
struct Node {
    char pad_0[0x10];
    Node* f_10;
};
struct Cur {
    Node* f_0;
    Node* f_4;
    Cur* Wwise_FUN_009bc120();
};
// FUNCTION: 009bc120
Cur* Cur::Wwise_FUN_009bc120()
{
    Node* old = f_0;
    f_4 = old;
    f_0 = old->f_10;
    return this;
}
