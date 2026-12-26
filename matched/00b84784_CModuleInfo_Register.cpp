// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Adds a text object to a list, which doubles its room when it is full.
// NAME: XuiStringArray_Append
void* __stdcall Realloc(void* ptr, unsigned bytes);

struct Entry {
    int fields[3];
};

struct CModuleInfo {
    Entry* data;
    unsigned count;
    unsigned capacity;
    void Set(unsigned index, const Entry& entry);
    int Register(const Entry& entry);
};

// FUNCTION: 00b84784
int CModuleInfo::Register(const Entry& entry) {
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
