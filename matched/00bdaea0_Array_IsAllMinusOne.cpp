// FUNCTION: 00bdaea0
// FLAGS: /O2 /Gy
struct Arr {
    int* m_data;
    int m_04;
    int m_max;
    int FindFirstNotMinusOne();
};
int Arr::FindFirstNotMinusOne() {
    int i;
    for (i = 0; i <= m_max; ++i) {
        if (m_data[i] != -1)
            return i;
    }
    return i;
}
