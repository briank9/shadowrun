// STATUS: MATCH
// DOES: [Memory] Gives the physics engine a block of memory; large blocks are kept and used again.
// NAME: CustomMemory::AllocateChunk
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern unsigned long g_tls_pool;          // 0x195b754

struct PoolOwner {
  void* Allocate(int size, int tag);
};

struct CriticalSection {
  int pad[3];
  char section[0x18];                     // +0x0c
  int pad24;
  unsigned __int64 owner;                 // +0x28
  void Enter();                           // 0x60a190
};

struct ScopedLock {
  CriticalSection* cs;
  ScopedLock(CriticalSection* c) { cs = c; c->Enter(); }
  ~ScopedLock() { cs->owner = (unsigned __int64)-1; LeaveCriticalSection(cs->section); }
};

struct hkErrStream {
    int fields[3];
    hkErrStream(char* buffer, int capacity);
    ~hkErrStream();
    hkErrStream& operator<<(const char* text);
    hkErrStream& operator<<(int number);
};
struct hkError {
    virtual void v0();
    virtual void v1();
    virtual int Message(int level, unsigned id, const char* text, const char* file, int line);
};
extern hkError* g_error;
struct hkBool {
    unsigned char value;
    operator bool() const { return value == 1; }
    hkBool& operator=(bool b) { value = b; return *this; }
};
struct Record {
    hkBool freed;
    int size;
    void* ptr;
    int tag;
    hkBool flag;
};

struct CustomMemoryBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* Allocate(int bytes, int tag);
};
struct CustomMemory : CustomMemoryBase {
    char pad4[0x28];
    int count;
    Record records[128];
    CriticalSection lock;
    void* vf05(int size, int tag);
};

// FUNCTION: 0060a2b0
void* CustomMemory::vf05(int size, int tag)
{
    if (size < 0x2000) {
        PoolOwner* pool = (PoolOwner*)TlsGetValue(g_tls_pool);
        return pool->Allocate(size, tag);
    }
    ScopedLock guard(&lock);
    Record* best = 0;
    void* result;
    for (int i = 0; i < count; ++i) {
        Record* r = &records[i];
        bool available = r->freed;
        if (available && r->size >= size && (!best || r->size < best->size))
            best = r;
    }
    if (best) {
        best->freed = false;
        return best->ptr;
    }

    int capacity = 1;
    for (int n = size + 64; n > 0; n >>= 1)
        capacity *= 2;
    capacity -= 64;
    if (count < 128) {
        {
            char buffer[512];
            hkErrStream stream(buffer, sizeof(buffer));
            stream << "No block of size " << size << " currently available. Allocating new block from system memory.";
            g_error->Message(1, 0xaf55adde, buffer, ".\\Havok.cpp", 289);
        }
        Record* r = &records[count++];
        r->freed = false;
        r->size = capacity;
        r->ptr = Allocate(capacity, tag);
        r->tag = tag;
        r->flag = false;
        result = r->ptr;
    } else {
        {
            char buffer[512];
            hkErrStream stream(buffer, sizeof(buffer));
            stream << "No block of size " << size
                   << " currently available and out of big block memory slots. Allocating unmanaged system memory.";
            g_error->Message(1, 0xaf55adde, buffer, ".\\Havok.cpp", 302);
        }
        result = Allocate(size, tag);
    }
    return result;
}
