// STATUS: MATCH
// DOES: [Objects] Adds something to the list of things attached to an object.
// NAME: sr::Object::AddAttached
struct Vector {
    int alloc;
    unsigned* first;
    unsigned* last;
    unsigned* end;

    unsigned Size() const { return !first ? 0 : last - first; }
    unsigned Capacity() const { return !first ? 0 : end - first; }
    struct Iterator {
        unsigned* ptr;
        Iterator(unsigned* p) : ptr(p) {}
    };
    Iterator End() { return Iterator(last); }
    void Insert(Iterator pos, unsigned count, const unsigned& value);
    unsigned* Fill(unsigned* p, const unsigned& value)
    {
        *p = value;
        return p + 1;
    }
    void PushBack(const unsigned& value)
    {
        if (Size() < Capacity())
            last = Fill(last, value);
        else
            Insert(End(), 1, value);
    }
};
struct Owner {
    char pad_0[0xd4];
    Vector items;
    void PushBackDword(unsigned value);
};

// FUNCTION: 008e7140
void Owner::PushBackDword(unsigned value)
{
    items.PushBack(value);
}
