// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Takes a path search out of the waiting list.
// NAME: gaia::PathManager::CancelPath
#define _SECURE_SCL 0
#include <vector>

struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Item { void Release(); };
struct Owner {
    typedef std::vector<Item*> List;
    char reserved[0x28];
    List* items;
    char gap[0x1c];
    CriticalSection lock;
    void RemoveState(Item*);
};

// FUNCTION: 00583b40
void Owner::RemoveState(Item* item) {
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
