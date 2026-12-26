// STATUS: MATCH
// Wwise::Map_LookupPairById
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the kind of effect and its settings for the given sound environment; returns 2 when it is unknown.
// NAME: Wwise::EnvironmentMgr_GetFx

struct Node {
    Node* next;
    int key;
    int a;
    int b;
};

struct Map {
    int pad;
    Node* head;

    int Lookup(int id, int* outA, int* outB);
};

// FUNCTION: 00993e90
int Map::Lookup(int id, int* outA, int* outB) {
    Node* p = head;
    while (p) {
        if (p->key == id) {
            *outA = p->a;
            *outB = p->b;
            return 1;
        }
        p = p->next;
    }
    *outB = 0;
    *outA = -1;
    return 2;
}
