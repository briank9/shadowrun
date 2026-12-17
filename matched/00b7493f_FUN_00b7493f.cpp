// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b7493f
struct X;
void __stdcall Callee_unlisted_4442b(X* self, int a);
struct X {
    X* Wrap(int a);
};
X* X::Wrap(int a) {
    Callee_unlisted_4442b(this, a);
    return this;
}
