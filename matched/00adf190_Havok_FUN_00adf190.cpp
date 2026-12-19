// STATUS: 55.6% partial (improved from 40.8%; __cdecl + volatile key check)
// FUNCTION: 00adf190
// FLAGS: /O2 /Gy /EHs-c-
struct Node_adf190 { unsigned short key; char pad_2[0x12]; Node_adf190* next; };
struct Head_adf190 { char pad_0[0x10]; Node_adf190* first; };
Node_adf190* __cdecl F_adf190(Head_adf190* h, int k) {
    Node_adf190* n = h->first;
    if (n == 0) return 0;
    if (n->key == k) return n;
    do {
        n = n->next;
        if ((*(volatile unsigned short*)&n->key) < 0x17) return 0;
    } while (n->key != k);
    return n;
}
