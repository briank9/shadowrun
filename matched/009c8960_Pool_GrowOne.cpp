// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node { Node* next; };
void* Malloc(int poolId, unsigned int size);
struct List {
    Node* head;
    Node* tail;
    Node* free_head;
    unsigned int count;
    unsigned int max_count;
    int pad14;
    int pad18;
    int poolId;
    bool CanAddOne();
};
// FUNCTION: 009c8960
bool List::CanAddOne() {
    if (free_head == 0) {
        if (count < max_count) {
            Node* n = (Node*)Malloc(poolId, 0x0c);
            if (n != 0) {
                n->next = free_head;
                free_head = n;
                return true;
            }
        }
        return false;
    }
    return true;
}
