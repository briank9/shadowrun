// STATUS: MATCH
// DOES: [Network] Copies the 32-bit value at offset 4 of the object behind the pointer at offset 4 to offset 4 of the object; does nothing when the 32-bit value at offset 4 of the object is zero.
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
