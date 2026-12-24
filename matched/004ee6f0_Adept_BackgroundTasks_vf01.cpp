// STATUS: MATCH
// DOES: [App] Runs all background tasks in turn.
// NAME: Adept::BackgroundTasks::Run
namespace Adept {
struct Obj {
    virtual void s0();
    virtual void Slot1();
};
struct Node {
    Node* next;
    int pad_4;
    Obj* obj;
};
struct BackgroundTasks {
    int pad_0[2];
    Node* list_head;
    bool vf01();
};
}

// FUNCTION: 004ee6f0
bool Adept::BackgroundTasks::vf01() {
    Node* head = list_head;
    Node* cur = head->next;
    if (cur != head) {
        do {
            Obj* o = cur->obj;
            cur = cur->next;
            o->Slot1();
        } while (cur != list_head);
    }
    return false;
}
