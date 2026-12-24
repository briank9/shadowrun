// STATUS: MATCH
// DOES: [Network] Tells whether a number is already given to a user of the session.
// NAME: Netlib::DyconetHiveState::IsUserIndexUsed
struct OwnerObj {
    char pad_0[0x50];
    int id50;
};

struct OwnerNode {
    char pad_0[0x50];
    OwnerObj* obj;
    OwnerNode* next;
};

struct OwnerRef {
    char pad_0[0x44];
    int id44;
};

struct OwnerList {
    char pad_0[0x5c];
    OwnerNode* first;
    bool HasOwnerId50(OwnerRef* p);
};

// FUNCTION: 0065a900
bool OwnerList::HasOwnerId50(OwnerRef* p) {
    OwnerNode* it = first;
    OwnerNode* end = (OwnerNode*)((char*)this + 0x68);
    bool found = false;
    while (it != end && !found) {
        OwnerObj* o = it->obj;
        OwnerNode* nx = it->next;
        int* pp = p ? (int*)((char*)p + 0x44) : (int*)0;
        if (o->id50 == *pp) found = true;
        it = nx;
    }
    return found;
}
