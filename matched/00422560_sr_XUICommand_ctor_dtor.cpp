// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Adds an alert to the queue, unless the same alert is already shown or waiting.
// NAME: AlertQueue_PushUnique
// Queue an XUIAlertCommand into a std::deque unless one with the same id is current or already queued.
#define _SECURE_SCL 0
#include <deque>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern void* DAT_011e86d8;
extern int g_heap;

inline void* operator new(size_t size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete(void* p) { Mem_FreeOrRelease((int)p, DAT_011e86d8); }

struct RefStr {
    int p;
    RefStr() : p(0) {}
    RefStr(const RefStr& o) : p(o.p) { if (p != 0) InterlockedIncrement((long volatile*)(p - 4)); }
    ~RefStr() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};

namespace sr {
struct XUICommandData { int type; int size; XUICommandData() { size = 4; }
    explicit XUICommandData(bool) {} };
struct XUICommand : XUICommandData {
    XUICommand(int t, int s) { type = t; size = s; }
    XUICommand(const XUICommand& o) : XUICommandData(false) { type = o.type; size = o.size; }
    virtual ~XUICommand();
};
struct XUIAlertCommand : XUICommand {
    int field_0c;
    int id;
    RefStr m_text;
    int field_18;
    ~XUIAlertCommand() {}
};
}

struct Current { char pad_0[0x54]; int id; };

struct AlertQueue {
    char pad_0[0x70];
    Current* m_current;
    std::deque<sr::XUIAlertCommand> m_queue;
    void Push(const sr::XUIAlertCommand& cmd);
};

// FUNCTION: 00422560
void AlertQueue::Push(const sr::XUIAlertCommand& cmd)
{
    if (m_current != 0 && m_current->id == cmd.id) return;
    std::deque<sr::XUIAlertCommand>::iterator it;
    for (it = m_queue.begin(); it != m_queue.end(); ++it)
        if (it->id == cmd.id) break;
    if (it == m_queue.end())
        m_queue.push_back(cmd);
}
