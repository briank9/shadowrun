// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00602800();
};

// FUNCTION: 00602800
S& S::FUN_00602800()
{
    f_0 = f_0->f_0;
    return *this;
}
