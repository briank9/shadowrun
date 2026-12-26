// STATUS: MATCH
// DOES: [Physics] Returns the material number of a triangle, stored in one or two bytes, or -1 if the part has no materials.
// NAME: hkMeshShape_getMaterialIndex
struct SubPart {
    char reserved[0x11];
    unsigned char type;
    char padding[0xa];
    unsigned char* data;
    int stride;
    char pad[0x10];
};
struct BitTable {
    char reserved[0x30];
    int bits;
    SubPart* parts;
    int Lookup(unsigned key);
};

// FUNCTION: 00a627e0
int BitTable::Lookup(unsigned key) {
    SubPart& part = parts[key >> (32 - bits)];
    if (part.data) {
        unsigned index = key & (~0u >> bits);
        unsigned char* address = part.data + index * part.stride;
        if (part.type == 1)
            return *address;
        return *reinterpret_cast<unsigned short*>(address);
    }
    return -1;
}
