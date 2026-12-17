// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b7492c
struct X;
void __stdcall Callee_unlisted_4442a(X* self, int a);
struct X {
    X* Wrap(int a);
};
X* X::Wrap(int a) {
    Callee_unlisted_4442a(this, a);
    return this;
}
