// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the text for a number in a sorted text table by halving the range.
// NAME: XuiStringTable_FindById
struct Entry {
    unsigned key;
    void* value;
};
struct SortedArray {
    int count, capacity;
    Entry** data;
    void* search(unsigned, int*);
};

// FUNCTION: 00b99966
void* SortedArray::search(unsigned key, int* index) {
    int low = 0, high = count - 1;
    while (low <= high) {
        int mid = (high - low) / 2 + low;
        unsigned current = data[mid]->key;
        if (key == current) {
            if (index) *index = mid;
            return data[mid]->value;
        }
        if (key < current)
            high = mid - 1;
        else
            low = mid + 1;
    }
    if (index) *index = -1;
    return 0;
}
