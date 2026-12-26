// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Deletes all fonts without users that were not drawn lately.
// NAME: XuiFonts_DeleteUnused
#include <windows.h>
extern void __stdcall Free(void*);
struct Nodeba866e {
    char reserved[24];
    Nodeba866e* next;
    int Ready();
    ~Nodeba866e();
    void operator delete(void* p) { Free(p); }
};
extern CRITICAL_SECTION queueLock;
extern Nodeba866e* head;

// FUNCTION: 00ba9577
void Queue_DrainAndFreeLocked() {
    EnterCriticalSection(&queueLock);
    Nodeba866e* previous = 0;
    Nodeba866e* item = head;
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
