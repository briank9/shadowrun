// STATUS: MATCH
// DOES: [Rendering] Finds the value of a key in a sorted table by binary search; returns -1 if the key is not there.
struct Entry {
    int value;
    int key;
};

// FUNCTION: 00551430
int Table_BinarySearchKey(const Entry* entries, unsigned short key, int count) {
    int low = 0;
    int high = count - 1;
    while (low <= high) {
        int mid = (high + low) / 2;
        int current = entries[mid].key;
        if (key == current)
            return entries[mid].value;
        if (key < current)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}
