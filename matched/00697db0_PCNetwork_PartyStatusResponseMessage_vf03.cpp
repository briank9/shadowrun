// STATUS: MATCH
// DOES: [Network] Destroys the answer about the state of a party and gives its memory back.
// NAME: PCNetwork::PartyStatusResponseMessage::Destroy
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

inline void FreeString(void* block) {
    Mem_FreeOrRelease(block, g_heap);
}

struct WS {
    wchar_t* text;
    long* RefCount() const { return (long*)text - 1; }
    ~WS() {
        if (text && InterlockedDecrement(RefCount()) == 0)
            FreeString((long*)*(wchar_t* volatile*)&text - 1);
    }
};

struct MemTag {
    int value;
    MemTag(int v) : value(v) {}
    MemTag(const MemTag& other) : value(other.value) {}
};

struct IAllocator {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void* Alloc(unsigned size, MemTag tag);
    virtual void Free(void* ptr, MemTag tag);
};
extern IAllocator* g_allocator;

namespace PCNetwork {
struct PartyStatusResponseMessage {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    char pad[0x64];
    WS name;
    char pad2[0x1c];

    static void operator delete(void* p) {
        IAllocator* allocator = g_allocator;
        allocator->Free(p, MemTag(0x72));
    }
};

// FUNCTION: 00697db0
void PartyStatusResponseMessage::vf03() {
    delete this;
}
}
