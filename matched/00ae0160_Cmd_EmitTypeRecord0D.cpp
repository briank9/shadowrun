// STATUS: MATCH
// DOES: [Physics] Building a free constraint: holds all turning (command 13).
// NAME: hkConstraintConstructionKit_constrainAllAngularDof
struct Array {
    int* data;
    int size, flags;
};
void Grow(Array*, int);
struct Buffer {
    int pad, bytes, n, count;
    int reserved[3];
    Array commands;
};
struct Cmd {
    int pad;
    Buffer *buffer;
    void EmitTypeRecord0D();
};

// FUNCTION: 00ae0160
void Cmd::EmitTypeRecord0D()
{
    Array& a = buffer->commands;
    if (a.size == (a.flags & 0x3fffffff))
        Grow(&a, sizeof(int));
    a.data[a.size] = 0xd;
    ++a.size;
    Buffer* b = buffer;
    ++b->n;
    ++b->count;
    b->bytes += 0x30;
    b = buffer;
    b->bytes += 0x30;
    ++b->n;
    ++b->count;
    b = buffer;
    b->bytes += 0x30;
    ++b->n;
    ++b->count;
}
