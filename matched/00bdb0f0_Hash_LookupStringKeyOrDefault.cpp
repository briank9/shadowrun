// FUNCTION: 00bdb0f0
// FLAGS: /O2 /Gy /EHsc
struct Hash {
    int* data;
    int f4;
    int limit;
    int Find(int key);
    int LookupOrDefault(int key, int defVal);
};
int Hash::LookupOrDefault(int key, int defVal) {
    int idx = Find(key);
    if (idx > limit) {
        return defVal;
    }
    return data[idx + 2 * (limit + 1)];
}
