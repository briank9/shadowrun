// STATUS: MATCH
struct Node {
    int pad_0;
    Node* next;
};
struct Obj {
    int pad_0;
    Node* head;
    void Advance();
};
// FUNCTION: 0069d320
void Obj::Advance() {
    if (head) head = head->next;
}
