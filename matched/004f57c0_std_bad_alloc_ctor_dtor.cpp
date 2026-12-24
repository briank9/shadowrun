// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Finds a network counter by its number or creates it.
// NAME: NetworkCounterTable_FindOrCreate
#define _SECURE_SCL 0
#include <map>
#include <list>
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;                               // 0x011e86d8
extern void* g_connHeap;                              // 0x01278cc4
int Fmt(char* buf, const char* fmt, ...);             // 0x4f41c0

struct String {
    char* s;
    String(const char* p) { Assign(p); }
    void Assign(const char* p);                       // 0x467360
    ~String() {
        if (s != 0) {
            if (InterlockedDecrement((long volatile*)(s - 4)) == 0)
                Mem_FreeOrRelease(s - 4, g_strHeap);
        }
    }
};

struct Connection {
    int d[7];
    Connection(unsigned int id, const String& name) throw();   // 0x4f4570
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_connHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};

struct ConnectionTable {
    std::list<Connection*> list;
    std::map<int, Connection*> map;
    Connection* Get(unsigned int id);
};

// FUNCTION: 004f57c0
Connection* ConnectionTable::Get(unsigned int id)
{
    Connection* c = 0;
    Connection* r = map[id];
    if (!r) {
        char buf[100];
        if (id < 0x100) Fmt(buf, "[Connection %d]", id);
        else if (id >= 300 && id < 0x400) Fmt(buf, "[Message %d]", id - 300);
        else if (id >= 0x400) Fmt(buf, "[Update %d]", id - 300);
        else Fmt(buf, "[??? %d]", id);
        c = new Connection(id, String(buf));
        r = c;
        map[id] = r;
        list.push_back(c);
    }
    return r;
}
