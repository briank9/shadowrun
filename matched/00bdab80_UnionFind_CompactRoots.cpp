// STATUS: MATCH
// DOES: [Containers] Numbers the groups one after another, gives every element the number of its group and hands out the sizes.
// NAME: hkUnionFind_AssignGroups
struct Array {
    int* data;
    int size, capacity;
    static void grow(Array*, int);
    void push(const int& value) {
        if (size == (capacity & 0x3fffffff)) grow(this, sizeof(int));
        data[size] = value;
        ++size;
    }
};
struct UnionFind {
    Array* parents;
    int size;
    void flatten();
    void CompactRoots(Array&);
};

// FUNCTION: 00bdab80
void UnionFind::CompactRoots(Array& sizes) {
    flatten();
    int n = 0;
    for (int i = 0; i < size; ++i) {
        int* data = parents->data;
        int p = data[i];
        if (p < 0) {
            sizes.push(-p);
            parents->data[i] = n++;
        } else {
            data[i] = data[p];
        }
    }
}
