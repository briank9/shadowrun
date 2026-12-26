// STATUS: MATCH
// DOES: [Containers] Appends a 16-byte entry to an array.
// NAME: hkArray_PushBack16
void Grow(void*, int);
struct Item {
    float x, y, z, w;
    Item& operator=(const Item& rhs) {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        w = rhs.w;
        return *this;
    }
};
struct Vec {
    Item* data;
    int size, flags;
    void Append(const Item& value);
};
// FUNCTION: 00aba260
void Vec::Append(const Item& value) {
    if (size == (flags & 0x3fffffff)) Grow(this, sizeof(Item));
    data[size++] = value;
}
