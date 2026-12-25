// STATUS: MATCH
// DOES: [Core] Copies the first 32-bit value of the object to offset 4 of the object, copies the first 32-bit value of the object behind the pointer at offset 0 to offset 0 of the object and returns the object.
struct S {
    void* f_0;
    void* f_4;
    S* Wwise_FUN_0098fe90();
};

// FUNCTION: 0098fe90
S* S::Wwise_FUN_0098fe90()
{
    f_4 = f_0;
    f_0 = *(void**)f_0;
    return this;
}
