// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Makes an object listen to the events of a class.
// NAME: Adept::Receiver::ListenToClass
#include <new>

extern void* __stdcall Allocate(unsigned, void*);
extern void* g_heap;
namespace Adept {
struct ReceiverTapEntry {
    virtual void Notify();
    void* receiver;
    unsigned id;
    ReceiverTapEntry() : receiver(0), id(0) {}
};
struct Entries {
    void Push(ReceiverTapEntry* const&);
    void Add(ReceiverTapEntry* value) { Push(value); }
};
struct Target { char reserved[0x30]; Entries entries; };
struct Sender {
    unsigned reserved, id;
    void Register(void*, Target*);
};

// FUNCTION: 004f0fc0
void Sender::Register(void* receiver, Target* target) {
    void* storage = Allocate(sizeof(ReceiverTapEntry), g_heap);
    if (!storage)
        throw std::bad_alloc();
    ReceiverTapEntry* entry = new (storage) ReceiverTapEntry;
    entry->receiver = receiver;
    if (this)
        entry->id = id;
    else
        entry->id = 0;
    target->entries.Add(entry);
}
}
