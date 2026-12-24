// STATUS: MATCH
// DOES: [Menus] Takes the next waiting alert out of the queue and shows it.
// NAME: CXUISceneManager::ShowNextAlert
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct WS {
    char* s;
    WS() : s(0) {}
    WS(const WS& o);
    ~WS() {
        if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0)
            Mem_FreeOrRelease(s - 4, g_heap);
    }
};

void PostCommand(int a, int b, int c, const WS& name);

struct Item;
typedef void (__thiscall *ItemFn)(Item* self, int arg);
struct Item {
    void** vt;
    int pad_4[2];
    int a;     // +0xc
    int b;     // +0x10
    int pad_14;
    int c;     // +0x18
    WS GetName();
};

struct Dispatcher {
    char pad_0[0x78];
    Item** buf;        // +0x78
    unsigned cap;      // +0x7c
    unsigned head;     // +0x80
    int count;         // +0x84
    Item* Front() {
        unsigned idx = head;
        if (cap <= idx) idx -= cap;
        return buf[idx];
    }
    __forceinline void PopFront() {
        if (count != 0) {
            Item* e = buf[head];
            ((ItemFn)(e->vt[1]))(e, 0);
            ++head;
            if (cap <= head) head = 0;
            if (--count == 0) head = 0;
        }
    }
    void PopAndDispatch();
};

// FUNCTION: 0041b6a0
void Dispatcher::PopAndDispatch()
{
    Item* it = Front();
    int a = it->a;
    int b = it->b;
    int c = it->c;
    WS name = it->GetName();
    PopFront();
    PostCommand(a, b, c, name);
}
