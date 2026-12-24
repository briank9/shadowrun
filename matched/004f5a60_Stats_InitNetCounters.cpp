// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Creates the table of network counters, such as packets sent and received.
// NAME: NetworkCounterTable_Init
#define _SECURE_SCL 0
#include <map>
#include <list>
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;                               // 0x011e86d8

inline void Free(void* p) { Mem_FreeOrRelease(p, g_strHeap); }

struct String {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    String(const char* p) { Assign(p); }
    void Assign(const char* p);                       // 0x467360
    String& operator=(const String& o) {
        if (s != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Free(s - 4);
        }
        s = o.s;
        if (s != 0) InterlockedIncrement(Rc());
        return *this;
    }
    ~String() {
        if (s != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Free(Rc());
        }
    }
};

struct Connection {
    int d[6];
    String name;
    void SetName(const String& o) {
        if (name.s != 0) {
            if (InterlockedDecrement(name.Rc()) == 0)
                Free(name.s - 4);
        }
        name.s = o.s;
        if (name.s != 0) InterlockedIncrement(name.Rc());
    }
};

struct ConnectionTable {
    std::list<Connection*> list;
    std::map<int, Connection*> map;
    ConnectionTable();
    void Reset();                                     // 0x4f4f50
    Connection* Get(unsigned int id);                 // 0x4f57c0
};

// FUNCTION: 004f5a60
ConnectionTable::ConnectionTable()
{
    Reset();
    Get(0x100)->SetName(String("packets transmitted"));
    Get(0x101)->SetName(String("bytes transmitted"));
    Get(0x102)->SetName(String("packets received"));
    Get(0x103)->name = String("bytes received");
}
