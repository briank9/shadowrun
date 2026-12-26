// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Adds an entry of 8 bytes to the end of a menu library array and doubles its memory first when it is full; returns 0 when there is no memory, else 1; used by Win_HResultFromBool and 1 more function.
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
