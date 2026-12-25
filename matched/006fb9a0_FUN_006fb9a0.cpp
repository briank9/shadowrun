// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the given record to the object and returns the object.
struct IF { int a; float b; IF* FUN_006fb9a0(const IF* s); };
// FUNCTION: 006fb9a0
IF* IF::FUN_006fb9a0(const IF* s) {
    a = s->a;
    b = s->b;
    return this;
}
