// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value at offset 0x870 of the object; used by sr::srPlayer::SaveEquipment and sr::BipedProjectileChange::QueueAll.
struct Getter_Field870_T {
    unsigned int Get();
};
// FUNCTION: 0093f4a0
unsigned int Getter_Field870_T::Get() {
    return *(unsigned int*)((char*)this + 0x870);
}
