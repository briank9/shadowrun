// STATUS: 16.6% (cl 13.10 /O2 /Gy; dual-list filter & unlink)
// TARGET: 0x00991970
// FUNCTION: 0x00991970
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Lists_FilterMoveNodes

struct SoundInner {
    int pad00[4];       // 0x00
    unsigned int id;    // 0x10
    unsigned int type;  // 0x14
};

struct SoundObj {
    int pad00[2];       // 0x00
    SoundInner* inner;  // 0x08
    int pad0c[9];       // 0x0c
    int refCount;       // 0x30
    int gameObj;        // 0x34
};

struct ListNode {
    ListNode* next; // 0x00
    int pad04;      // 0x04
    SoundObj* obj;  // 0x08
};

struct ListMgr {
    unsigned char pad00[0x38];
    ListNode* listA_head;   // 0x38
    ListNode* listA_tail;   // 0x3c
    ListNode* listA_free;   // 0x40
    int listA_count;        // 0x44
    unsigned char pad48[0x10];
    ListNode* listB_head;   // 0x58

    bool Set_ContainsEntry(int filter, unsigned int id);                    // 0x991130
    void Thread_SubmitRequest(unsigned int id, SoundObj* obj, int zero);    // 0x9908a0

    int FilterMoveNodes(int filter, int gameObj, bool includeSpecial);
};

int ListMgr::FilterMoveNodes(int filter, int gameObj, bool includeSpecial) {
    for (ListNode* n = listB_head; n != 0; n = n->next) {
        SoundObj* obj = n->obj;
        SoundInner* inner = obj->inner;
        if ((filter == 0 || Set_ContainsEntry(filter, inner->id)) &&
            ((inner->type & 0xff000) != 0x3000 || includeSpecial) &&
            (gameObj == 0 || gameObj == obj->gameObj) &&
            inner->type != 0x50100) {
            obj->refCount++;
        }
    }

    ListNode* prev = 0;
    ListNode* cur = listA_head;
    while (cur != 0) {
        SoundObj* obj = cur->obj;
        SoundInner* inner = obj->inner;
        if ((filter == 0 || Set_ContainsEntry(filter, inner->id)) &&
            ((inner->type & 0xff000) != 0x3000 || includeSpecial) &&
            (gameObj == 0 || gameObj == obj->gameObj) &&
            inner->type != 0x50100) {
            Thread_SubmitRequest(inner->id, obj, 0);
            ListNode* next = cur->next;
            if (cur == listA_head) {
                listA_head = next;
            } else {
                prev->next = cur->next;
            }
            if (cur == listA_tail) {
                listA_tail = prev;
            }
            cur->next = listA_free;
            listA_free = cur;
            listA_count--;
            cur = next;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
    return 1;
}
