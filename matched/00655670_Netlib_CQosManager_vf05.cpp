// STATUS: MATCH
// DOES: [Network] Tells whether all connection tests are finished.
// NAME: Netlib::CQosManager::IsFinished
namespace Netlib {
struct QosEntry {
    char pad_0[0x54];
    int state;
};
struct Node {
    QosEntry* entry;
    Node* next;
    Node* prev;
};
struct CQosManager {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual unsigned GetCount();
    virtual bool vf05();

    char pad_4[0x271c - 4];
    Node* first;
    Node* last;
    Node end;
};

// FUNCTION: 00655670
bool CQosManager::vf05()
{
    bool ready = true;
    if (GetCount() > 0) {
        Node* p = first;
        while (p != &end && ready) {
            QosEntry* entry = p->entry;
            p = p->next;
            if (entry)
                ready = entry->state == 4 || entry->state == 5;
        }
    }
    return ready;
}
}
