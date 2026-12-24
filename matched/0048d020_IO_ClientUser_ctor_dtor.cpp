// STATUS: MATCH
// DOES: [Files] Removes the object that collects the answers of Source Depot.
// NAME: IO::ClientUser::~ClientUser
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct WString {
    wchar_t* data;
    ~WString() throw()
    {
        if (data && InterlockedDecrement((long*)data - 1) == 0)
            Mem_FreeOrRelease((long*)data - 1, g_heap);
    }
};
struct Buffer { int data[4]; ~Buffer() throw(); };
struct Entries { int data[4]; ~Entries() throw(); };
struct RefPairs { int data[4]; ~RefPairs() throw(); };

namespace IO {
struct ClientUser {
    char pad_4[8];
    WString name;
    Buffer first;
    Entries entries;
    Buffer second;
    RefPairs pairs;
    virtual ~ClientUser() throw();
};

// FUNCTION: 0048d020
ClientUser::~ClientUser() throw()
{
}
}
