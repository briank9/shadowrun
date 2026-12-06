// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Arr {
    char pad_0[0xac];
    int count;
    int* items;
    int Get(int idx);
};

// FUNCTION: 00b9b48d
int Arr::Get(int idx) {
    if (idx >= count) idx = count - 1;
    if (idx < 0) idx = 0;
    return items[idx];
}
