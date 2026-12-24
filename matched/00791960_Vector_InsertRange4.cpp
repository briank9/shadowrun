// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts copies of a 4-byte value into a list and makes its memory larger when needed.
// NAME: DwordList_InsertCopies_00791960
#define _SECURE_SCL 0
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct Object {
    char pad0[0xc];
    long refs;
    void Destroy();
};
struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Object* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* slot = p;
    Object* obj = slot->obj;
    unsigned tag = slot->tag;
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned handle = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = handle;
    if (a == b) return entry.obj;
    return 0;
}

struct Handle {
    unsigned h;
    Handle() : h(0) {}
    Handle(const Handle& other) : h(other.h) {
        Object* obj = Resolve(&g_HandleTable[h & 0xffff], h);
        if (obj) InterlockedIncrement(&obj->refs);
    }
    Handle& operator=(const Handle& other);
    ~Handle() {
        Object* obj = Resolve(&g_HandleTable[h & 0xffff], h);
        if (obj && !InterlockedDecrement(&obj->refs))
            obj->Destroy();
    }
};

template<> inline void std::allocator<Handle>::deallocate(Handle* p, size_t)
{
    Mem_FreeOrRelease(p, g_heap);
}
// VS2005 vector::_Insert_n, retaining the old end pointer for the in-place fill.
struct Handles : std::vector<Handle> {
    void InsertCopies(iterator pos, unsigned count, const Handle& value);
};

// FUNCTION: 00791960
void Handles::InsertCopies(iterator pos, unsigned count, const Handle& value)
{
    Handle copy = value;
    unsigned cap = capacity();
    Handle* where = pos._Myptr;
    if (count == 0)
        return;
    if (max_size() - size() < count)
        _Xlen();
    else if (cap < size() + count) {
        cap = max_size() - cap / 2 < cap ? 0 : cap + cap / 2;
        if (cap < size() + count)
            cap = size() + count;
        Handle* buf = _Alval.allocate(cap);
        Handle* out = buf;
        try {
            out = _Umove(_Myfirst, where, buf);
            out = _Ufill(out, count, copy);
            _Umove(where, _Mylast, out);
        } catch (...) {
            _Destroy(buf, out);
            _Alval.deallocate(buf, cap);
            throw;
        }
        count += size();
        if (_Myfirst) {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myend = buf + cap;
        _Mylast = buf + count;
        _Myfirst = buf;
    } else if ((unsigned)(_Mylast - where) < count) {
        _Umove(where, _Mylast, where + count);
        try {
            _Ufill(_Mylast, count - (_Mylast - where), copy);
        } catch (...) {
            _Destroy(where + count, _Mylast + count);
            throw;
        }
        _Mylast += count;
        Handle* oldEnd = _Mylast - count;
        std::fill(where, oldEnd, copy);
    } else {
        Handle* oldEnd = _Mylast;
        _Mylast = _Umove(oldEnd - count, oldEnd, _Mylast);
        stdext::_Unchecked_move_backward(where, oldEnd - count, oldEnd);
        std::fill(where, where + count, copy);
    }
}
