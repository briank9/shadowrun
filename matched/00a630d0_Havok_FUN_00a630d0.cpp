// STATUS: 8.6% (from twin 00815210)
// FUNCTION: 00a630d0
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
