// STATUS: MATCH
// FUNCTION: 0x009b5a90
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace Wwise {

struct WwNode {
    WwNode* next;
    unsigned int key;
    unsigned int value;
};

struct WwOwner {
    WwNode* head;
    unsigned int* Grow();

    unsigned int* Exists(unsigned int key) {
        for (WwNode* p = head; p != 0; p = p->next) {
            if (p->key == key)
                return &p->value;
        }
        return 0;
    }

    unsigned int* HashMap_FindOrCreate(unsigned int key);
};

unsigned int* WwOwner::HashMap_FindOrCreate(unsigned int key) {
    unsigned int* p = Exists(key);
    if (p == 0) {
        unsigned int* n = Grow();
        if (n != 0) {
            *n = key;
            return n + 1;
        }
    }
    return p;
}

}
