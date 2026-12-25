// STATUS: MATCH
// DOES: [Network] Asks the host to set one of the six flags of the party state and to clear the others.
// FUNCTION: 006a1240
struct Inner { int Method(int r); };
int __cdecl Helper(void* p, int a);
struct Outer {
    char pad_0[0x98];
    char pad_98[0xb2c - 0x98];
    Inner* inner;
    int Fn(int a);
};
int Outer::Fn(int a) {
    int r = Helper(pad_98, a);
    return inner->Method(r);
}
