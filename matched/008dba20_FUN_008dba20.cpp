// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_008dba20();
};

// FUNCTION: 008dba20
S& S::FUN_008dba20()
{
    f_0 = f_0->f_0;
    return *this;
}
