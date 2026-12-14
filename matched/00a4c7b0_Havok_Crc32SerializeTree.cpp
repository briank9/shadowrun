// STATUS: 82.9% Next node selection uses eax before updating esi
struct Crc32StreamWriter {
    void* vtable;
    unsigned references;
    unsigned crc;
    Crc32StreamWriter(unsigned seed);
    unsigned GetCRC() const;
};

struct Node {
    int field0;
    Node* next;
    void SerializeTree(Crc32StreamWriter& stream);
    unsigned Crc32SerializeTree(unsigned char flags);
};

// FUNCTION: 00a4c7b0
unsigned Node::Crc32SerializeTree(unsigned char flags) {
    Crc32StreamWriter stream(0);
    unsigned char walk = ~flags & 1;
    Node* p = this;
    while (p) {
        p->SerializeTree(stream);
        Node* successor = 0;
        if (walk)
            successor = p->next;
        p = successor;
    }
    return stream.GetCRC();
}
