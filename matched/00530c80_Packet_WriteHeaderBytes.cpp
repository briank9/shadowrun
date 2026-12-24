// STATUS: MATCH
// DOES: [Rendering] Adds one part, such as the place or the colour of a corner point, to the description of a vertex format.
// NAME: VertexFormat_AddElement
struct Header {
    unsigned short start, offset;
    unsigned char type, reserved, first, second;
};
extern void MapType(unsigned&, unsigned);
extern unsigned char widths[];
struct Packet {
    unsigned reserved[2], start, offset;
    void Write(const Header&);
    void WriteHeaderBytes(unsigned, unsigned);
};

// FUNCTION: 00530c80
void Packet::WriteHeaderBytes(unsigned value, unsigned type) {
    unsigned index;
    MapType(index, type);
    Header header;
    header.start = static_cast<unsigned short>(start);
    header.offset = static_cast<unsigned short>(offset);
    header.first = static_cast<unsigned char>(value);
    header.second = static_cast<unsigned char>(value >> 16);
    header.type = static_cast<unsigned char>(type);
    header.reserved = 0;
    Write(header);
    offset += widths[index];
}
