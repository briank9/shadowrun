// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Takes a place search out of the waiting list.
// NAME: gaia::PathManager::CancelSearch
#define _SECURE_SCL 0
#include <vector>

struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Item { void Release(); };
struct Owner {
    typedef std::vector<Item*> List;
    char reserved[0x20];
    List* items;
    char gap[12];
    CriticalSection lock;
    void RemoveFromList(Item*);
};

// FUNCTION: 00583ac0
void Owner::RemoveFromList(Item* item) {
    if (items) {
        EnterCriticalSection(&lock);
        for (List::iterator it = items->begin(); it != items->end(); ++it) {
            if (*it == item) {
                item->Release();
                items->erase(it);
                break;
            }
        }
        LeaveCriticalSection(&lock);
    }
}
