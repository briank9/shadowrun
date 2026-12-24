// STATUS: MATCH
// DOES: [Core] Fills a range of 48-byte records with one value.
// NAME: Array48_Fill_00849740
struct Entry {
    float x, y, z;
    unsigned char a, b;
    int id;
    double start, end;
    unsigned flags;

    Entry& operator=(const Entry& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        a = other.a;
        b = other.b;
        id = other.id;
        start = other.start;
        end = other.end;
        flags = other.flags;
        return *this;
    }
};

// FUNCTION: 00849740
void Array_CopyStride48(Entry* first, Entry* last, const Entry& value)
{
    for (; first != last; ++first)
        *first = value;
}
