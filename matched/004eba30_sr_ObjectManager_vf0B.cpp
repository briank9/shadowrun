// STATUS: MATCH
// DOES: [Objects] Removes a job from the list of waiting jobs.
// NAME: sr::ObjectManager::RemoveJob
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
namespace sr {
struct Node { Node *next, *prev; void* object; };
struct ObjectManager {
    int pad[2];
    int lock[6];
    char data[0x64];
    Node* head;
    unsigned count;
    void vf0B(void*);
};

// FUNCTION: 004eba30
void ObjectManager::vf0B(void* object) {
    EnterCriticalSection(lock);
    Node* node = head->next;
    while (node != head) {
        if (node->object == object) {
            if (node != head) {
                node->prev->next = node->next;
                node->next->prev = node->prev;
                Mem_FreeOrRelease(node, g_heap);
                --count;
            }
            break;
        }
        node = node->next;
    }
    LeaveCriticalSection(lock);
}
}
