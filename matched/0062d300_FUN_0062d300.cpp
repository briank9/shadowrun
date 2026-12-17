// STATUS: MATCH
struct RingNode {
    char* next;   // 0x00
    int Index() const;
};

// FUNCTION: 0062d300
int RingNode::Index() const {
    return (int)(((char*)this->next - (char*)this) - 16) / 48;
}
