// STATUS: MATCH
// Wwise::Lookup_ReadFlagsForId
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells for the playing number of a sound whether the program wants a message about its length and whether it wants to know the play position.
// NAME: Wwise::PlayingMgr_GetCallbackFlags

struct Param {
    int pad[18];
    int id;
};

struct Entry {
    int pad0[16];
    int f40;
    int pad1;
    unsigned int flags48;
};

struct Node {
    Node* next;
    int pad0;
    int key;
    int pad1;
    Entry entry;
};

struct Map {
    int pad;
    Node* head;

    Entry* Exists(int key) {
        Node* p = head;
        while (p && p->key != key) {
            p = p->next;
        }
        return p ? &p->entry : 0;
    }

    void ReadFlags(Param* param, bool* out1, bool* out2);
};

// FUNCTION: 00994d80
void Map::ReadFlags(Param* param, bool* out1, bool* out2) {
    int id = param->id;
    Entry* e = Exists(id);
    *out1 = false;
    *out2 = false;
    if (e) {
        if (e->f40 && (e->flags48 & 2)) {
            *out1 = true;
        }
        if (e->flags48 & 4) {
            *out2 = true;
        }
    }
}
