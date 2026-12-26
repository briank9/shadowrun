// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Goes on to the next entry of a table with 27 slots.
// NAME: XuiHashTable_Next

struct HashTable {
    unsigned int buckets[0x1b];
    unsigned int* NextEntry(unsigned int* cursor);
};

// FUNCTION: 00b76099
unsigned int* HashTable::NextEntry(unsigned int* cursor)
{
    unsigned int* node = (unsigned int*)*cursor;
    unsigned int* value = node + 2;
    if (node[3] != 0) {
        *cursor = node[3];
        return value;
    }
    int h = *node % 0x1b;
    while (++h < 0x1b) {
        if (buckets[h] != 0) {
            *cursor = buckets[h];
            return value;
        }
    }
    *cursor = 0;
    return value;
}
