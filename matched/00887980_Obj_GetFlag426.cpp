// STATUS: MATCH
// DOES: [Weapons] Returns the byte at offset 0x426 of the object; used by sr::Biped::GetSmartlinkValueA and sr::Biped::GetSmartlinkValueB.
struct Obj_GetFlag426_T {
    unsigned char Get();
};
// FUNCTION: 00887980
unsigned char Obj_GetFlag426_T::Get() {
    return *(unsigned char*)((char*)this + 0x426);
}
