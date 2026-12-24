// STATUS: MATCH
// DOES: [Map] Returns an area of a map by its kind and number.
// NAME: gaia::gaiaMission::GetArea
struct Obj;
struct Handle {
    unsigned h;
    Obj* Get();
};

template<class T> struct Vector {
    int allocator;
    T* first;
    T* last;
    T* end;

    unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
    T& operator[](unsigned i) { return first[i]; }
};

struct HandleTable {
    char pad_0[0xd0];
    Vector<Handle> lists[8];
    Obj* Table_GetEntryIfValid(unsigned idx, int sub);
};

// FUNCTION: 0058cdb0
Obj* HandleTable::Table_GetEntryIfValid(unsigned idx, int sub)
{
    if (idx >= lists[sub].size())
        return 0;
    return lists[sub][idx].Get();
}
