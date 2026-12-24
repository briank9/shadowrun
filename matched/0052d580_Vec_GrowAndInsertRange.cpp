// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts copies of an entry into a list of entries with a shared text and a number.
// NAME: NamedVector_InsertCopies_0052d580
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct RcString {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    RcString(const RcString& o) : p(o.p) { if (p) { long* rc = Rc(); InterlockedIncrement(rc); } }
    ~RcString() { if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
    RcString() : p(0) {}
    RcString& operator=(const RcString& o) {
        if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(p - 4, DAT_011e86d8);
        p = o.p;
        if (p) InterlockedIncrement(Rc());
        return *this;
    }
};
struct Entry {
    RcString name;
    int value;
};
template<> inline void std::allocator<Entry>::deallocate(Entry* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<Entry> List;

// FUNCTION: 0052d580
void Insert(List& v, List::iterator where, unsigned count, const Entry& value) {
    v.insert(where, count, value);
}
