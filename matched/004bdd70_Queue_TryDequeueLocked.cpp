// STATUS: MATCH
// DOES: [File IO] Takes the next ready read request from the queue and joins the following requests that fit onto it into one big read.
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile*, long, long);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

namespace IO {
struct ReadCommand {
    virtual ~ReadCommand();
    virtual int Ready();
    virtual int Begin();
    virtual void vf03();
    virtual int CanMerge(ReadCommand*);
    int file, offset, size;
    int pad10[2];
    int context;
    volatile unsigned state;
    int Release(int);                                     // 0x4bce40
};
}
using IO::ReadCommand;

// Transition from queued to active (0x4bcbe0).
static __declspec(noinline) void Activate(ReadCommand* self)
{
    unsigned v = self->state;
    unsigned comp;
    do {
        comp = (v & 0xfffaffff) | 0x20000;
        v = InterlockedCompareExchange((volatile long*)&self->state,
                (long)((v & 0xf8ffff) | 0x7f030000), (long)comp);
        if (v == comp) return;
    } while (((comp ^ v) & 0x70000) == 0);
}

struct Node { Node *next, *prev; ReadCommand* command; };
struct List {
    int alloc;
    Node* head;
    unsigned count;
    __declspec(noalias) Node* Buynode(Node*, Node*, ReadCommand* const&);      // 0x4bd3a0
    void Incsize(unsigned);                                // 0x4bd180
    __forceinline void Append(ReadCommand* const& command) {
        Node* pos = head;
        Node* n = Buynode(pos, pos->prev, command);
        Incsize(1);
        pos->prev = n;
        n->prev->next = n;
    }
    __forceinline Node* Erase(Node* n) {
        Node* next = n->next;
        if (n != head) {
            n->prev->next = next;
            n->next->prev = n->prev;
            Mem_FreeOrRelease(n, g_heap);
            --count;
        }
        return next;
    }
};
struct MegaReadCommand : ReadCommand {
    List commands;
    static MegaReadCommand* Create(int, int, int, int);    // 0x4bd830
};

struct CritSec { int cs[6]; };
struct Guard {
    CritSec* lock;
    Guard(CritSec* p) : lock(p) { EnterCriticalSection(p); }
    ~Guard() { LeaveCriticalSection(lock); }
};
struct Queue {
    List pending;
    CritSec cs;
    ReadCommand* TryDequeueLocked();
};

// FUNCTION: 004bdd70
ReadCommand* Queue::TryDequeueLocked()
{
    Guard guard(&cs);
    if (pending.count) {
        ReadCommand* result = pending.head->next->command;
        if (result->Ready()) {
            pending.Erase(pending.head->next);
            Activate(result);
            ReadCommand* last = result;
            MegaReadCommand* batch = 0;
            Node* it = pending.head->next;
            while (it != pending.head) {
                ReadCommand* next = it->command;
                if (last->CanMerge(next)) {
                    if (!next->Ready()) break;
                    if (!batch) {
                        if (!last->Begin()) {
                            last->Release(1);
                            return 0;
                        }
                        batch = MegaReadCommand::Create(last->file, last->offset, last->size, last->context);
                        batch->commands.Append(last);
                        result = batch;
                    }
                    it = pending.Erase(it);
                    Activate(next);
                    if (!next->Begin()) {
                        next->Release(1);
                        break;
                    }
                    batch->commands.Append(next);
                    batch->size += next->size;
                    last = next;
                } else {
                    it = it->next;
                }
            }
            return result;
        }
    }
    return 0;
}
