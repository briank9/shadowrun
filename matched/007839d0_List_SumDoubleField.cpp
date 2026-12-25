// STATUS: MATCH
// DOES: [Economy] Returns the sum of the 64-bit floats of all entries in the list at offset 0x1e8.
struct Node {
    Node* next;
    int pad_4;
    double value;
};
struct Owner {
    char pad_0[0x1e8];
    Node* head;
    double SumDoubleField();
};
// FUNCTION: 007839d0
double Owner::SumDoubleField() {
    __declspec(align(8)) double sum = 0.0;
    for (Node* n = head->next; n != head; n = n->next) {
        sum = n->value + sum;
    }
    return sum;
}
