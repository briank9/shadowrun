// STATUS: MATCH
// DOES: [Rendering] Finds a texture place of a shader by its number.
// NAME: Elemental::Shader::FindTexture
struct Entry {
    int key;
    int data[3];
};
struct Table {
    char reserved[0x4c];
    int count;
    int unused;
    Entry* entries;
    Entry* Find(int key);
};

// FUNCTION: 00579180
Entry* Table::Find(int key) {
    Entry* table = entries;
    int low = 0, high = count - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        int value = table[mid].key;
        if (key == value)
            return &table[mid];
        if (key < value)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return 0;
}
