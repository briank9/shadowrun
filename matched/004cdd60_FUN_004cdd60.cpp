// STATUS: MATCH
// DOES: [Core] Calls virtual function 40 of the given object and takes one off the count at offset 0x120.
// FUNCTION: 004cdd60
typedef void (__thiscall *VF)(void*, int);
struct Owner {
    char pad_0[0x120];
    int f120;
    void Method(void* a, int b);
};
void Owner::Method(void* a, int b) {
    VF f = (VF)(*(void***)a)[40];
    f(a, b);
    --f120;
}
