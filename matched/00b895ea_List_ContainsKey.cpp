// STATUS: 21.9% original shape differs (loop rotation and bool-style return of 1 via xor/inc)
// FUNCTION: 00b895ea
struct ListNode {
    int key;
    int pad_4[9];
    ListNode* next;
    int __thiscall ContainsKey(int k);
};

int ListNode::ContainsKey(int k) {
    ListNode* n = this;
    for (;;) {
        if (n->key == k) return 1;
        n = n->next;
        if (n == 0) return 0;
    }
}
