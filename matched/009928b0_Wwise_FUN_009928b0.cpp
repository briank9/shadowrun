// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009928b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the place in the command buffer from which the next order is read, and moves to the next part of the buffer at the end of one.
// NAME: Wwise::CommandBuffer_GetReadPtr

struct Pair {
    int base;
    unsigned int len;
};

struct Cursor {
    int pad0;
    Pair* begin;
    Pair* end;
    unsigned int idx;
    unsigned int off;

    int Next();
};

int Cursor::Next() {
    if (off < begin[idx].len) {
        return begin[idx].base + off;
    }
    off = 0;
    unsigned int next = idx + 1;
    if (next >= (unsigned int)(end - begin)) {
        next = 0;
    }
    idx = next;
    return begin[next].base;
}
