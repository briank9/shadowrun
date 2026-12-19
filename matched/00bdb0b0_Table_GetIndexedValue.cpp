// FUNCTION: 00bdb0b0
// FLAGS: /O2 /Gy /EHsc
struct Table {
    int* data;
    int f4;
    int limit;
    int Find(int key);
    int GetIndexed(int key, int* out);
};
int Table::GetIndexed(int key, int* out) {
    int idx = Find(key);
    if (idx > limit) {
        return 1;
    }
    *out = data[idx + 2 * (limit + 1)];
    return 0;
}
