// STATUS: MATCH
// DOES: [Containers] Sets or clears all bits of a bit field.
// NAME: hkBitField_SetAll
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
