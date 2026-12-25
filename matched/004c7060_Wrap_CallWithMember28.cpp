// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Animation] Computes the pose of a clip at a given time.
struct MeshWrap {
    char pad_0[0x28];
    int member28;
    void __thiscall Mesh_ProcessTriangleBatch(int a, int b, int c, int d, int e, int f, int g);
    void Wrap_CallWithMember28(int a, int b, int c, int d);
};
// FUNCTION: 004c7060
void MeshWrap::Wrap_CallWithMember28(int a, int b, int c, int d) {
    Mesh_ProcessTriangleBatch(a, b, member28, c, d, 0, 0);
}
