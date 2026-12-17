// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00480830();
};

// FUNCTION: 00480830
S& S::FUN_00480830()
{
    f_0 = f_0->f_0;
    return *this;
}
