// STATUS: MATCH
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct Cur {
    Node* f_0;
    Node* f_4;
    Cur* Wwise_FUN_009c8740();
};
// FUNCTION: 009c8740
Cur* Cur::Wwise_FUN_009c8740()
{
    Node* old = f_0;
    f_4 = old;
    f_0 = old->f_4;
    return this;
}
