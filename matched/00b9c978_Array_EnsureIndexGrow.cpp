// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Array {
    char reserved[0x68];
    int current;
    void SetClamped(int);
    int Query(int, int&, int&);
    void EnsureIndexGrow(int);
};

// FUNCTION: 00b9c978
void Array::EnsureIndexGrow(int target) {
    int previous = ~current;
    if (target < current) {
        SetClamped(target - 4);
        return;
    }
    int low, high;
    while (current != previous && current < target && !Query(target, low, high)) {
        previous = current;
        SetClamped(current + 4);
    }
}
