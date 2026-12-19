// STATUS: 92.5% (268/268B; explicit IterPair* out param matches call & size; only ebx/edi regalloc swap in loop 1)
// TARGET: 0x00991ed0
// FUNCTION: 0x00991ed0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Audio_SetupObjectAndRemove

struct SoundInner {
    int pad00[5];   // 0x00
    int id;         // 0x14
};

struct SoundObj {
    int pad00[2];       // 0x00
    SoundInner* inner;  // 0x08
    int pad0c[7];       // 0x0c
    int regId;          // 0x28
    int pad2c[2];       // 0x2c
    int gameObj;        // 0x34
};

struct Node {
    Node* next;     // 0x00
    int pad04;      // 0x04
    SoundObj* obj;  // 0x08
};

struct IterPair {
    Node* cur;
    Node* prev;
};

struct Registry {
    void UnregisterEntry(int regId); // 0x995ca0
};

extern Registry* g_registry; // 0x0195ae54

struct AudioMgr {
    unsigned char pad00[0x38];
    Node* listA;    // 0x38
    unsigned char pad3c[0x1c];
    Node* listB;    // 0x58

    bool Set_ContainsAndNotify(SoundInner* inner, int param2);                                      // 0x991060
    void Event_DispatchWithArgs(SoundObj* obj, int evt, int flag);                                  // 0x990150
    IterPair* RemoveAndFreeNode(IterPair* out, SoundObj* obj, Node** head, Node* cur, Node* prev);  // 0x9905f0

    int SetupObjectAndRemove(int gameObj, int param2);
};

int AudioMgr::SetupObjectAndRemove(int gameObj, int param2) {
    IterPair tmp;
    Node* cur = listA;
    Node* prev = 0;
    while (cur != 0) {
        SoundObj* obj = cur->obj;
        if ((gameObj == 0 || obj->gameObj == gameObj) &&
            !Set_ContainsAndNotify(obj->inner, param2) &&
            obj->inner->id != 0x50100) {
            Event_DispatchWithArgs(obj, 0xd, 0);
            g_registry->UnregisterEntry(obj->regId);
            IterPair* it = RemoveAndFreeNode(&tmp, obj, &listA, cur, prev);
            cur = it->cur;
            prev = it->prev;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }

    cur = listB;
    prev = 0;
    while (cur != 0) {
        SoundObj* obj = cur->obj;
        if ((gameObj == 0 || obj->gameObj == gameObj) &&
            !Set_ContainsAndNotify(obj->inner, param2) &&
            obj->inner->id != 0x50100) {
            Event_DispatchWithArgs(obj, 0xd, 1);
            g_registry->UnregisterEntry(obj->regId);
            IterPair* it = RemoveAndFreeNode(&tmp, obj, &listB, cur, prev);
            cur = it->cur;
            prev = it->prev;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }

    return 1;
}
