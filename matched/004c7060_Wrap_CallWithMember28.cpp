// STATUS: 66.7% register choice differs: ours loads the 2nd arg into ecx before pushing the 3rd arg, the original loads it into edx after the push; the call args and order are correct
void __stdcall Mesh_ProcessTriangleBatch(int a, int b, int c, int d, int e, int f, int g);
struct MeshWrap {
    char pad_0[0x28];
    int member28;
    void Wrap_CallWithMember28(int a, int b, int c, int d);
};
// FUNCTION: 004c7060
void MeshWrap::Wrap_CallWithMember28(int a, int b, int c, int d) {
    Mesh_ProcessTriangleBatch(a, b, member28, c, d, 0, 0);
}
