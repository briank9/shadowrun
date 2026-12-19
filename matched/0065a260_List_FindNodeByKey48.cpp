// STATUS: 84.8% exact instruction/prologue/epilogue match (66 bytes); only esi/edi swapped (orig end=edi, key=esi)
struct Node {
    char pad0[0x48];
    int k0; int k1;
    char pad1[4];
    Node* next;
};
struct Key { char pad[0x48]; int k0; int k1; };
struct List {
    char pad[0x54];
    Node* head;
    char pad2[8];
    char sentinel[1];
    Node* End() { return (Node*)sentinel; }
    Node** Find(Node** out, Key* key);
};
// FUNCTION: 0065a260
Node** List::Find(Node** out, Key* key) {
    Node* n = head;
    Node* last = (Node*)((char*)this + 0x60);
    *out = n;
    if (n != last) {
        do {
            n = *(Node* volatile*)out;
            int* kp = key ? &key->k0 : 0;
            if (n->k0 == kp[0] && n->k1 == kp[1]) break;
            n = n->next;
            *out = n;
        } while (n != last);
    }
    return out;
}
