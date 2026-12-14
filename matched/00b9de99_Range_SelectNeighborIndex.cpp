// STATUS: 92.8% ECX restore moved into shared select call after argument pushes
// FLAGS: /O1 /Oy- /Gy
struct Range {
    char pad0[0x20];
    int end;
    char pad1[0x74];
    int position;
    char pad2[0x10];
    int count;
    int* offsets;
    int lookup(int position, unsigned* flags);
    int select(int index, unsigned option);
    int neighbor(unsigned flags);
};

// FUNCTION: 00b9de99
int Range::neighbor(unsigned flags) {
    unsigned option = (flags >> 1) & 1;
    int index;
    if (flags & 4) {
        index = end;
    } else {
        int i = lookup(position, &flags);
        index = (i >= count - 1 ? end : offsets[i + 1]) - 1;
    }
    return select(index, option);
}
