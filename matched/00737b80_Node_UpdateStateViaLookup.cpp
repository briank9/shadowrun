// STATUS: MATCH (if (!flag) value = 0;)
struct Node {
    char* FindChild(int id);
    void Dirty(int id);
    void UpdateStateViaLookup(int id, bool flag, int value);
};

// FUNCTION: 00737b80
void Node::UpdateStateViaLookup(int id, bool flag, int value) {
    char* s = FindChild(id);
    if (!flag) value = 0;
    if (*(bool*)(s + 0xbc) != flag || *(int*)(s + 0xc0) != value) {
        *(bool*)(s + 0xbc) = flag;
        *(int*)(s + 0xc0) = value;
        *(unsigned char*)(s + 0xa1) = 1;
        Dirty(id);
    }
}
