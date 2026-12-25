// STATUS: MATCH
// DOES: [Animation] Returns the address of the part at offset 0x378 of the object; used by sr::WeaponAnimStateEngine::PlayOverlay and sr::WeaponAnimStateEngine::UpdateShotOverlay.
struct Get_Subobject378_T {
    char* Get();
};
// FUNCTION: 00887ae0
char* Get_Subobject378_T::Get() {
    return (char*)this + 0x378;
}
