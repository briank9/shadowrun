// STATUS: MATCH
// FUNCTION: 0x009b4f40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the entry for a mixer bus in the list of lowered buses and creates it when it is missing.
// NAME: Wwise::Bus_GetOrAddDuck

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

    unsigned int* Wwise_FUN_009b4f40(unsigned int key);
};

unsigned int* WwOwner::Wwise_FUN_009b4f40(unsigned int key) {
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
