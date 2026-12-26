// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Writes the standard value of a field to a stream; returns 1 when the class has none for it.
// NAME: hkClass_WriteDefault
struct Member {
    char data[20];
    int GetSize() const;
};
struct Writer {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int Write(const void*, int);
};
struct Type {
    const char* name;
    const Type* parent;
    char reserved[0x10];
    Member* members;
    int count;
    int* offsets;
    int WriteDefault(int, Writer*) const;
};

// FUNCTION: 00a4c5e0
int Type::WriteDefault(int index, Writer* writer) const {
    int total = count;
    for (const Type* p = parent; p; p = p->parent)
        total += p->count;
    const Type* type = this;
    index -= total;
    for (; type; type = type->parent) {
        index += type->count;
        if (index >= 0) {
            if (type->offsets) {
                int offset = type->offsets[index];
                if (offset >= 0) {
                    writer->Write(reinterpret_cast<const char*>(type->offsets) + offset,
                                  type->members[index].GetSize());
                    return 0;
                }
            }
            break;
        }
    }
    return 1;
}
