// STATUS: MATCH
// FUNCTION: 00bdab40
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Lets every element point directly at the first one of its group.
// NAME: hkUnionFind_CollapseTree
struct UnionFind {
    int** arr;
    int count;
    void Compress();
};
void UnionFind::Compress() {
    int* p = *arr;
    int* end = p + count;
    for (; p != end; ++p) {
        if (*p >= 0) {
            while ((*arr)[*p] >= 0) {
                *p = (*arr)[*p];
            }
        }
    }
}
