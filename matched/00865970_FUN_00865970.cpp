// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00865970();
};

// FUNCTION: 00865970
S& S::FUN_00865970()
{
    f_0 = f_0->f_0;
    return *this;
}
