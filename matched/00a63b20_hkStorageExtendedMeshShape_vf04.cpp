// STATUS: MATCH
// FUNCTION: 00a63b20
struct Base0 {
    int pad[4];
    void** get(int x);
};
struct hkStorageExtendedMeshShape {
    void* vf04(int x);
};
void* hkStorageExtendedMeshShape::vf04(int x) {
    void** p = ((Base0*)((char*)this - 0x10))->get(x);
    return p ? *p : 0;
}
