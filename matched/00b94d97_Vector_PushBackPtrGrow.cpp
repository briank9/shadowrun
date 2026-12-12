// STATUS: MATCH
// FLAGS: /O1 /Gy
void* __stdcall Realloc(void* ptr, unsigned bytes);

struct Entry {
    int fields[2];
};

struct Vector {
    Entry* data;
    unsigned count;
    unsigned capacity;
    void Set(unsigned index, const Entry& entry);
    int PushBackPtrGrow(const Entry& entry);
};

// FUNCTION: 00b94d97
int Vector::PushBackPtrGrow(const Entry& entry) {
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
