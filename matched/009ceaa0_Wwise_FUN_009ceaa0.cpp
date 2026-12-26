// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a free node of a linked list, puts it at the end and returns the place of its value.
// NAME: AkList_AddLast_009ceaa0
struct Node {
    Node* next;
    int pad;
    int item;
};
struct List {
    Node* head;
    Node* tail;
    Node* free_head;
    unsigned int count;
    int* AddLast();
};
// FUNCTION: 009ceaa0
int* List::AddLast() {
    if (tail == 0)
        head = free_head;
    else
        tail->next = free_head;
    tail = free_head;
    free_head = free_head->next;
    tail->next = 0;
    count++;
    return &tail->item;
}
