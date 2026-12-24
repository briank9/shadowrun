// STATUS: MATCH
// DOES: [Rendering] Finds a parameter of a shader by its number.
// NAME: Elemental::Shader::FindParameter
struct Entry {
    int key;
    int data[2];
};
struct Table {
    char pad[0x34];
    int count;
    int capacity;
    Entry* entries;
    Entry* BinarySearchKey(int key);
};

// FUNCTION: 00579130
Entry* Table::BinarySearchKey(int key) {
    Entry* data = entries;
    int low = 0;
    int high = count - 1;
    while (low <= high) {
        int middle = (low + high) / 2;
        int value = data[middle].key;
        if (key == value)
            return &data[middle];
        if (key < value)
            high = middle - 1;
        else
            low = middle + 1;
    }
    return 0;
}
