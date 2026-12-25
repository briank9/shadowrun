// STATUS: MATCH
// DOES: [Containers] Returns whether the array at offset 0x48 has the given value.
struct IntList {
    int pad_0[18];
    int* data;
    int count;
    bool ContainsValue(int v);
};

// FUNCTION: 007f5c00
bool IntList::ContainsValue(int v)
{
    int i = 0;
    if (count > 0) {
        int* p = data;
        do {
            if (*p == v) {
                return true;
            }
            i = i + 1;
            p = p + 1;
        } while (i < count);
    }
    return false;
}
