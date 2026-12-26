// STATUS: MATCH
// DOES: [Physics] Clears the corner information of a contact point but keeps the point.
// NAME: hkPredGskAgent3_createZombie
struct Unl6894_E8 {
    unsigned char b0;
    unsigned char b1;
    unsigned short key;
    char rest[4];
};
struct Unl6894_SlotArr {
    char pad_0[0xe];
    unsigned char count;
    char pad_f[1];
    Unl6894_E8 ent[1];
};

// FUNCTION: 00af4330
void __cdecl Unl6894_ClearKey(int unused0, Unl6894_SlotArr* s, unsigned short key) {
    int n = s->count;
    for (int i = 0; i < n; ++i) {
        Unl6894_E8* e = &s->ent[i];
        if (e->key == key) {
            e->b0 = 0;
            e->b1 = 0;
            return;
        }
    }
}
