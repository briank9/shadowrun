// STATUS: MATCH
// DOES: [AI] Creates a direction from a viewer to a point: clears it first and then works it out from the two arguments.
// FUNCTION: 0077d550
struct InitPair {
    void Transform_InitIdentity();
    void Class_InitFromParams(int a, int b);
    InitPair* Wrap_InitPair005f8db0(int a, int b);
};

InitPair* InitPair::Wrap_InitPair005f8db0(int a, int b) {
    Transform_InitIdentity();
    Class_InitFromParams(a, b);
    return this;
}
