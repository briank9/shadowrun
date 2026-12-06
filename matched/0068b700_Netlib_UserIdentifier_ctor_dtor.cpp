// STATUS: 18.1% VS2005 vector<Entry>::_Insert_n (real <vector>, _SECURE_SCL 0), structure matches; the original null-checks the source before copying the Handle base at +0x48 (ours drops it, shifting everything by 7 bytes), and check.py cuts our function at the __catch$ label
#define _SECURE_SCL 0
void __stdcall Mem_FreeOrRelease(void* p, void* pool) throw();
extern void* g_pool;
#include <vector>
namespace Netlib {
struct MonikerCore { virtual void v0(); char data[0x40]; };
struct HandleBase { __int64 v; };
struct UserIdentifier : MonikerCore, HandleBase {
  UserIdentifier(const UserIdentifier& o) : MonikerCore(o) { const HandleBase* p = &o; v = p->v; }
};
}
struct Entry { Netlib::UserIdentifier id; int f50; };
template<> inline void std::allocator<Entry>::deallocate(Entry* p, size_t) { Mem_FreeOrRelease(p, g_pool); }

// FUNCTION: 0068b700
void Vec_InsertEntries(std::vector<Entry>& v, std::vector<Entry>::iterator where, unsigned int n, const Entry& r) {
  v.insert(where, n, r);
}
