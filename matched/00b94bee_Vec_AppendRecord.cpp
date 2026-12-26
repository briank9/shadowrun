// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Adds a point (28 bytes) at the end of the point list of a figure; 0 when memory is short.
// NAME: XuiFigurePoints_Append
void* __stdcall Realloc(void* ptr, unsigned bytes);

struct Entry {
    int fields[7];
};

struct Vec {
    Entry* data;
    unsigned count;
    unsigned capacity;
    void Set(unsigned index, const Entry& entry);
    int AppendRecord(const Entry& entry);
};

// FUNCTION: 00b94bee
int Vec::AppendRecord(const Entry& entry) {
    if (count == capacity) {
        unsigned size = !capacity ? 1 : count * 2;
        Entry* ptr = (Entry*)Realloc(data, size * sizeof(Entry));
        if (!ptr)
            return 0;
        capacity = size;
        data = ptr;
    }
    Set(count, entry);
    ++count;
    return 1;
}
