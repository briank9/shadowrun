// STATUS: MATCH
// DOES: [Effects] Saves the description of a projected particle effect.
// NAME: sr::ProjectedParticleSystem::Save
// FUNCTION: 007dba40
struct Param {
    char pad_0[0xc];
    int field_c;
};
struct Layer {
    void vf02(int a, Param* b);
};
struct Lookup {
    void Serialize_WriteRange(int a, Param* b);
};
struct HandleTable {
    Lookup* HandleTable_Lookup();
};
struct ProjectedParticleSystem {
    char pad_0[0x48];
    HandleTable h48;
    void vf02(int a, Param* b);
};
void ProjectedParticleSystem::vf02(int a, Param* b) {
    ((Layer*)this)->vf02(a, b);
    if (b->field_c <= 0) {
        Lookup* l = h48.HandleTable_Lookup();
        l->Serialize_WriteRange(a, b);
    }
}
