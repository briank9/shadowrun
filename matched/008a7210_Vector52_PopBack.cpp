// STATUS: MATCH
// DOES: [Audio] Removes one waiting spoken line from a list and moves the rest up.
// NAME: QueuedLine_EraseOne
struct Record {
    unsigned data[13];
    Record& operator=(const Record&);
};
struct Iterator {
    Record* ptr;
    Iterator(Record* p) : ptr(p) {}
};
struct Alloc {};
struct NonscalarTag {};
void DestroyRange(Record* first, Record* last, Alloc& al, NonscalarTag);
inline NonscalarTag PointerCategory(Record*, Record*) { NonscalarTag tag; return tag; }

struct Vector52 {
    Alloc alloc;
    Record* first;
    Record* last;
    Record* end;
    Iterator Erase(Iterator where);
};

// FUNCTION: 008a7210
Iterator Vector52::Erase(Iterator where)
{
    Record* dst = where.ptr;
    Record* stop = last;
    for (Record* src = dst + 1; src != stop; ++src, ++dst)
        *dst = *src;
    DestroyRange(last - 1, last, alloc, PointerCategory(last - 1, last));
    --last;
    return where;
}
