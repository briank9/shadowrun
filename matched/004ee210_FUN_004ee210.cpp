// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004ee210();
};

// FUNCTION: 004ee210
S& S::FUN_004ee210()
{
    f_0 = f_0->f_0;
    return *this;
}
