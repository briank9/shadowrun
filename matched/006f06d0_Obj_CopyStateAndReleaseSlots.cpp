// STATUS: MATCH
// DOES: [Network] Reads the data of one dedicated server from an answer of LIVE: address, places, name, message of the day and map order.
// NAME: sr::DSManager::ReadServerEntry
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
__declspec(dllimport) long __stdcall InterlockedIncrement(long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long*);
}

struct SyncInner {
    char cs[0x18];
    long refcount;
};
struct Guard {
    SyncInner* s;
    Guard(SyncInner* p) : s(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->refcount); }
    ~Guard() { InterlockedDecrement(&s->refcount); LeaveCriticalSection(s->cs); }
};

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)(s - 2); }
    WS() : s(0) {}
    WS& operator=(const wchar_t*);
    WS& operator=(const WS& o) {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    ~WS() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Property {
    unsigned id;
    int pad[3];
    union { unsigned size; unsigned char bytes[4]; unsigned short value; };
    const wchar_t* text;
};
struct HostAddress { unsigned words[9]; };
struct SessionId { unsigned lo, hi; };
struct SessionKey { unsigned words[4]; };
struct SearchResult {
    unsigned openPublic, openPrivate;
    unsigned flags;
    HostAddress host;
    SessionId id;
    SessionKey key;
    unsigned filledPublic, filledPrivate, freePublic, freePrivate;
    unsigned count;
    Property* properties;
};

#pragma pack(push, 2)
struct Listing {
    int pad0;
    unsigned flags;
    unsigned openPublic, openPrivate;
    HostAddress host;
    unsigned filledPublic, filledPrivate, freePublic, freePrivate;
    char pad44[0x88-0x44];
    bool idPending, idDirty;
    SessionId id;
    bool keyPending, keyDirty;
    SessionKey key;
    WS text1, text2, encoded;
    unsigned char a, b, c;
    Array<WS> strings;
    char padbc[0x1f0-0xbc];
    unsigned entries[32];
    unsigned numEntries, index;
    int pad278;
    unsigned short extra;
};
#pragma pack(pop)

struct Session {
    char pad0[0x18];
    SyncInner inner;
    void CopyStateAndReleaseSlots(const SearchResult* src, Listing* dst);
};

// FUNCTION: 006f06d0
void Session::CopyStateAndReleaseSlots(const SearchResult* src, Listing* dst)
{
    Guard lock(&inner);
    dst->idPending = false;
    dst->id.lo = src->id.lo;
    dst->id.hi = src->id.hi;
    dst->idDirty = false;
    dst->keyPending = false;
    dst->key = src->key;
    dst->keyDirty = false;
    dst->host = src->host;
    dst->flags = src->flags;
    dst->freePrivate = src->freePrivate;
    dst->freePublic = src->freePublic;
    dst->filledPrivate = src->filledPrivate;
    dst->filledPublic = src->filledPublic;
    dst->openPublic = src->openPublic;
    dst->openPrivate = src->openPrivate;
    dst->strings.Resize(7);
    dst->extra = 0;

    Property* properties = src->properties;
    for (unsigned i = 0; i < src->count; ++i) {
        Property* p = &properties[i];
        switch (p->id) {
        case 0x10008207:
            dst->a = p->bytes[2];
            dst->b = p->bytes[3];
            dst->c = p->bytes[0];
            break;
        case 0x10008208:
            dst->extra = p->value;
            break;
        case 0x40008225:
            dst->text2 = p->text;
            break;
        case 0x40008226:
            dst->text1 = p->text;
            break;
        case 0x40008227: {
            dst->encoded = p->text;
            const wchar_t* w = dst->encoded.s;
            dst->index = *w++ - 1;
            dst->numEntries = *w;
            for (unsigned j = 0; j < dst->numEntries; ++j)
                dst->entries[j] = *++w - 1;
            break;
        }
        default:
            if (p->id >= 0x40008228 && p->id <= 0x4000822e)
                dst->strings.data[p->id - 0x40008228] = p->text;
            break;
        }
    }
}
