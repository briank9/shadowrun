// STATUS: 40.8% original keeps key in edx and k in ecx, and tests word [eax],0x17 directly inside the loop; ours folds differently (49 vs 42 bytes). Tried for-loop, do-while, operand order, /O1 /Gy.
struct Node_adf190 {
    unsigned short key;   // +0
    char pad_2[0x12];
    Node_adf190* next;    // +0x14
};
struct Head_adf190 {
    char pad_0[0x10];
    Node_adf190* first;   // +0x10
};

// FUNCTION: 00adf190
Node_adf190* __stdcall F_adf190(Head_adf190* h, int k) {
    Node_adf190* n = h->first;
    if (n == 0) return 0;
    if (n->key == k) return n;
    do {
        n = n->next;
        if (n->key < 0x17) return 0;
    } while (n->key != k);
    return n;
}
