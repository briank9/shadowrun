// STATUS: MATCH
// DOES: [App] Destroys the list of background tasks.
// NAME: Adept::BackgroundTasks::~BackgroundTasks
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

namespace Adept {

struct Task { virtual ~Task(); };

struct Node { Node* next; Node* prev; Task* val; };

struct TaskList {
    int al;
    Node* head;
    void Clear() throw();   // 0x4ee5f0
    ~TaskList() {
        Clear();
        Mem_FreeOrRelease(head, DAT_011e86d8);
        head = 0;
    }
};

struct BackgroundTasks {
    TaskList tasks;
    virtual ~BackgroundTasks();
};

// FUNCTION: 004ee8c0 ??1BackgroundTasks@Adept@@UAE@XZ
BackgroundTasks::~BackgroundTasks()
{
    for (Node* n = tasks.head->next; n != tasks.head; n = n->next)
        delete n->val;
}

}
