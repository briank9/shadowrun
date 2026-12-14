// STATUS: 56.2% MSVC omits two base pointer moves when loading nested vector elements
template<class T>
struct Vector {
    unsigned reserved;
    T* first;
    T* last;
    T* limit;
    unsigned size() const { return !first ? 0 : last - first; }
};
typedef Vector<void*> Row;
extern Vector<Row>* table;

// FUNCTION: 00488d50
void* __stdcall Table_LookupHandle(const unsigned& handle) {
    unsigned group = ((handle >> 12) & 255) - 1;
    unsigned index = handle & 4095;
    if (group < table->size()) {
        Row& row = table->first[group];
        if (index < row.size())
            return row.first[index];
    }
    return 0;
}
