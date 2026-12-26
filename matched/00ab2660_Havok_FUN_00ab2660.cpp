// STATUS: MATCH (unlisted_3941) tail call through the vtable of the embedded object at +0xa0 (slot +0x10), this = this+0xa0
// DOES: [Physics] Calls virtual function 04 of the part at +0xa0 of the object.
// NAME: Havok_CallVirtual_04_00ab2660
struct S {
    char pad_0[0xa0];
    void* sub_a0;
    void Havok_FUN_00ab2660();
};
typedef void (__thiscall *VF)(void*);

// FUNCTION: 00ab2660
void S::Havok_FUN_00ab2660()
{
    void* sub = (char*)this + 0xa0;
    VF f = (VF)(*(void***)sub)[4];
    f = f ? f : f;
    f(sub);
}
