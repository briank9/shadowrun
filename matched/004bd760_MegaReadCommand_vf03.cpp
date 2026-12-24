// STATUS: MATCH
// DOES: [Files] Finishes a joined read and hands each single read command its part.
// NAME: IO::MegaReadCommand::Finish
// MegaReadCommand::vf03: drain the queued sub-reads, handing each its share of the byte count.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_listHeap;

struct SubRead {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Run();          // +0xc
    int pad_4[2];
    unsigned max;               // +0xc
    unsigned len;               // +0x10
    int arg;                    // +0x14
};

struct ListNode {
    ListNode* next;
    ListNode* prev;
    SubRead* value;
};

struct SubList {
    ListNode* head;
    unsigned size;
    SubRead* Front() { return head->next->value; }
    void PopFront() {
        ListNode* n = head->next;
        if (n != head) {
            n->prev->next = n->next;
            n->next->prev = n->prev;
            Mem_FreeOrRelease(n, g_listHeap);
            --size;
        }
    }
};

struct Pending {
    int Release(int n);         // 0x4bcba0
};

struct ReadCommandBase {
    virtual void Destroy(int flags);
    void Prepare();             // 0x4bcad0
};

struct MegaReadCommand : ReadCommandBase {
    int pad_4[3];
    unsigned total;             // +0x10
    int arg;                    // +0x14
    int pad_18;
    Pending pending;            // +0x1c
    int pad_20;
    SubList list;               // +0x24
    int vf03();
};

// FUNCTION: 004bd760
int MegaReadCommand::vf03()
{
    Prepare();
    unsigned remaining = total;
    int result = 0;
    while (list.size != 0) {
        SubRead* r = list.Front();
        list.PopFront();
        r->arg = arg;
        unsigned n = remaining > r->max ? r->max : remaining;
        r->len = n;
        remaining -= n;
        result |= r->Run();
    }
    if (!pending.Release(1))
        Destroy(1);
    return result;
}
