// STATUS: MATCH
// DOES: [Player] Sets the 126 bytes of a record of the achievements to zero.
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct ObjResetBase {
    void ZeroDwords25();
};
struct ObjReset : ObjResetBase {
    char pad_0[0x64];
    void* ResetFieldsAfterBase();
};

// FUNCTION: 00976640
void* ObjReset::ResetFieldsAfterBase()
{
    ObjResetBase::ZeroDwords25();
    memset((char*)this + 0x64, 0, 16);
    memset((char*)this + 0x74, 0, 2);
    memset((char*)this + 0x76, 0, 8);
    return this;
}
