// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// DOES: [Audio] Passes a change on to the playing instances of a sound: to those of one game object, or to all except the ones with their own value.
// NAME: Wwise::SoundBase_NotifyInstances
// COMPILER: 1310
struct Range { int pad_0; int* begin; int* end; };
struct Arg { int pad_0; int key; int pad_1; Range* r; };
struct Node {
    char pad_0[0x10];
    Node* next;
    char pad_1[0x6c];
    int key;
    void Process(Arg* d);
};
struct SE {
    char pad_0[0xa0];
    Node* head;
    void Walk(Arg* d);
};

// FUNCTION: 009c4b00
void SE::Walk(Arg* d) {
    for (Node* n = head; n; n = n->next) {
        Range* r = d->r;
        int key = d->key;
        if (r) {
            if (key) {
                if (n->key == key) n->Process(d);
            } else {
                int* b = r->begin;
                int* e = r->end;
                if (b == e) { n->Process(d); }
                else {
                    int k = n->key;
                    bool found = false;
                    for (int* p = b; p != e; ++p) {
                        if (*p == k) { found = true; break; }
                    }
                    if (!found) n->Process(d);
                }
            }
        } else {
            if (key == 0 || n->key == key) n->Process(d);
        }
    }
}
