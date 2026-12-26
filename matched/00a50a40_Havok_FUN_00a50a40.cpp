// STATUS: MATCH
// DOES: [Core] Calls Str_CompareOrdinal (00a4de70) with the value at +0x00 of the object and the argument.
// NAME: Havok_Call_Str_CompareOrdinal_00a50a40
// FUNCTION: 00a50a40
void Helper_unlisted_4436(void* p, int a);
struct X {
    void* p;
    void Run(int a);
};
void X::Run(int a) {
    Helper_unlisted_4436(p, a);
}
