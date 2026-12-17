// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00750e60();
};

// FUNCTION: 00750e60
S& S::FUN_00750e60()
{
    f_0 = f_0->f_0;
    return *this;
}
