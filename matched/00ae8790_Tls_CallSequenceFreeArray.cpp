// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Looks for all triangles that a moving box touches, with a Mopp tree.
// NAME: hkMoppAabbCast_queryAabbCast
struct __declspec(align(16)) PhysState {
    char pad[0xd0];
    void Init_ResetPhysicsState(void);
    void Spatial_InitGridBounds(unsigned int a, unsigned int b, unsigned int c);
    void Tls_FreeArray(void);
};

// FUNCTION: 00ae8790
void Tls_CallSequenceFreeArray(unsigned int param_1, unsigned int param_2, unsigned int param_3)
{
    PhysState s;
    s.Init_ResetPhysicsState();
    s.Spatial_InitGridBounds(param_1, param_2, param_3);
    s.Tls_FreeArray();
}
