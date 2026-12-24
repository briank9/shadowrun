// STATUS: MATCH
// DOES: [Particles] Saves the settings for drawing particles that each carry an effect of their own.
// NAME: PixelStorm::ClusterRenderer::Save
// FUNCTION: 006ca8b0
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
    char pad_0[0x90];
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
