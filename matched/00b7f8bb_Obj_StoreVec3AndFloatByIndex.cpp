// STATUS: MATCH
// FUNCTION: 00b7f8bb
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Writes a key and a value to a given place of a list.
// NAME: XuiStringMap_StoreAt
struct Vec3 { int x, y, z; };
struct Obj {
    Vec3* vecs;
    int* vals;
    void StoreByIndex(int idx, const Vec3* v, const int* pval);
};
void Obj::StoreByIndex(int idx, const Vec3* v, const int* pval) {
    Vec3* dstV = &vecs[idx];
    if (dstV) {
        *dstV = *v;
    }
    int* dstI = &vals[idx];
    if (dstI) {
        *dstI = *pval;
    }
}
