// STATUS: MATCH
// DOES: [Network] Forgets one object among the 32 places of a damage message.
// NAME: sr::ObjectDamageUpdate::ForgetObject
// FUNCTION: 0097ce60
struct ObjectDamageUpdate {
    unsigned char pad0[0x70];
    unsigned char flags[0x20];
    unsigned char pad1[0x158];
    int ids[0x20];
    unsigned char pad2[0x20];
    int vals[0x20];
    void vf0A(int id);
};
void ObjectDamageUpdate::vf0A(int id) {
    for (unsigned int i = 0; i < 0x20; ++i) {
        if (ids[i] == id) {
            flags[i] = 0;
            vals[i] = 0;
            return;
        }
    }
}
