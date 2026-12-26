// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Makes the object a menu value of kind 3 (unsigned number) with the argument and returns the object.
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
