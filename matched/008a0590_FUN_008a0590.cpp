// STATUS: 52.7% loads dest/last into ecx/edx early instead of out
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Record {
    float value;
    unsigned a, b;
    char pad[4];
    unsigned c, d;
    float weight;
    unsigned e;
};
struct Tag {
    unsigned char v;
    Tag(unsigned char x) : v(x) {}
};
struct Iterator {
    Record* ptr;
    Iterator() {}
    Iterator(Record* p) : ptr(p) {}
    Iterator(const Iterator& other) : ptr(other.ptr) {}
};

extern Iterator* __cdecl Util_MoveBack(Iterator* out, Record* first, Record* last, Record* dest, Iterator* o2, Iterator* o3, Tag tag);

// FUNCTION: 008a0590
Iterator FUN_008a0590(Record* first, Record* last, Record* dest) {
    Iterator out;
    Util_MoveBack(&out, first, last, dest, &out, &out, Tag(0));
    return out;
}
