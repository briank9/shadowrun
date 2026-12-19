// STATUS: MATCH
// FUNCTION: 00a65000
struct Tag { int v; Tag(int x) : v(x) {} };
struct __declspec(align(16)) HkFastMeshShape {
    int first;
    int pad[0x17];
    HkFastMeshShape(Tag t);
};
int Create_00a65000() {
    HkFastMeshShape f(Tag(0));
    return f.first;
}
