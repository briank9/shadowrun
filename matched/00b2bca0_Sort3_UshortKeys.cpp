// STATUS: MATCH (plain inline swap template under /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Physics] Sorts the three corner numbers of a triangle.
// NAME: hkGeomHull_SortTriangleIndices
typedef unsigned short* Key;
struct Triple {
    int pad[4];
    Key keys[3];
    void sort();
};
template <class T> inline void sw(T& a, T& b) { T t = a; a = b; b = t; }
// FUNCTION: 00b2bca0
void Triple::sort() {
    if (*keys[0] > *keys[1]) sw(keys[0], keys[1]);
    if (*keys[1] > *keys[2]) sw(keys[1], keys[2]);
    if (*keys[0] > *keys[1]) sw(keys[0], keys[1]);
}
