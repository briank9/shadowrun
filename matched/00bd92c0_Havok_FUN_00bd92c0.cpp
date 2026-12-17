// STATUS: MATCH
// FUNCTION: 00bd92c0
struct BF {
    int* data;
    int count;
    void SetAll(int v);
};
void BF::SetAll(int v) {
    int m = v ? -1 : 0;
    for (int i = 0; i < count; i++) data[i] = m;
}
