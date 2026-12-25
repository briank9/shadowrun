// STATUS: MATCH
// DOES: [Containers] Returns the distance from the start of the buffer behind a 16-byte head to the pointer at offset 0, counted in 48-byte entries.
struct RingNode {
    char* next;   // 0x00
    int Index() const;
};

// FUNCTION: 0062d300
int RingNode::Index() const {
    return (int)(((char*)this->next - (char*)this) - 16) / 48;
}
