// STATUS: MATCH
// DOES: [Network] Asks LIVE for one value of its service for dedicated servers.
// NAME: sr::DSManager::RequestServiceProperty
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct Request {
    unsigned code;
    unsigned data[5];
};
int __stdcall Ordinal_5233(void*, unsigned, Request*, void*) throw();

struct Lock {
    int cs[6];
    long count;
};

struct Object {
    char pad_0[0x18];
    Lock lock;
    char pad_34[0x68 - 0x34];
    void* handle;
    int CallOrdinal5233();
};

// FUNCTION: 006eead0
int Object::CallOrdinal5233()
{
    Lock* section = &lock;
    EnterCriticalSection(section->cs);
    long* count = &section->count;
    InterlockedIncrement(count);
    Request request;
    request.code = 0x10008101;
    int result = Ordinal_5233(handle, 1, &request, 0);
    InterlockedDecrement(count);
    LeaveCriticalSection(section->cs);
    return result;
}
