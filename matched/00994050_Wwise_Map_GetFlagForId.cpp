// STATUS: MATCH
// FUNCTION: 0x00994050
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the switch stored for an id in a list; yes when there is no entry or the list is not in use.
// NAME: Wwise::Environment_IsObjectAllowed_00994050

struct Node {
    Node* next;
    int id;
    int pad[2];
    unsigned char flag;
};
struct Map {
    int f0;
    Node* head;
    char pad[0x28];
    unsigned char disabled;
    unsigned char GetFlag(int id);
};
unsigned char Map::GetFlag(int id) {
    if (!disabled) {
        for (Node* n = head; n; n = n->next) {
            if (n->id == id) return n->flag;
        }
    }
    return 1;
}
