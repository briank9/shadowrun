// STATUS: MATCH
// DOES: [Containers] Appends an entry of 32 bytes to a list.
// NAME: hkArray_PushBack32_00b2a350
struct Record {
    int a, b, c, reserved;
    float x, y, z, w;
};
struct Vec;
void Grow(Vec*, unsigned);
struct Vec {
    Record* data;
    int count, capacity;
    void PushBackRecord32(const Record&);
};

// FUNCTION: 00b2a350
void Vec::PushBackRecord32(const Record& value) {
    if (count == (capacity & 0x3fffffff)) Grow(this, sizeof value);
    Record& dest = data[count++];
    dest.a = value.a;
    dest.b = value.b;
    dest.c = value.c;
    dest.x = value.x;
    dest.y = value.y;
    dest.z = value.z;
    dest.w = value.w;
}
