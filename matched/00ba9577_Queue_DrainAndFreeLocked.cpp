// STATUS: MATCH
// FLAGS: /O1 /Gy
#include <windows.h>
extern void __stdcall Free(void*);
struct Node {
    char reserved[24];
    Node* next;
    int Ready();
    ~Node();
    void operator delete(void* p) { Free(p); }
};
extern CRITICAL_SECTION queueLock;
extern Node* head;

// FUNCTION: 00ba9577
void Queue_DrainAndFreeLocked() {
    EnterCriticalSection(&queueLock);
    Node* previous = 0;
    Node* item = head;
    while (item) {
        if (item->Ready()) {
            if (!previous)
                head = item->next;
            else
                previous->next = item->next;
            item->next = 0;
            delete item;
            previous = 0;
            item = head;
        } else {
            previous = item;
            item = item->next;
        }
    }
    LeaveCriticalSection(&queueLock);
}
