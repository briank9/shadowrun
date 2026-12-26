// STATUS: MATCH (unlisted_3951) tail call through the vtable of the embedded object at +0xa0 (slot +0x24), this = this+0xa0
// DOES: [Physics] Calls virtual function 09 of the part at +0xa0 of the object.
// NAME: Havok_CallVirtual_09_00b56b90
struct S {
    char pad_0[0xa0];
    void* sub_a0;
    void Havok_FUN_00b56b90();
};
typedef void (__thiscall *VF)(void*);

// FUNCTION: 00b56b90
void S::Havok_FUN_00b56b90()
{
    void* sub = (char*)this + 0xa0;
    VF f = (VF)(*(void***)sub)[9];
    f = f ? f : f;
    f(sub);
}
