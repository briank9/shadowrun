// STATUS: MATCH
// DOES: [Containers] Inserts n copies of a user identifier with a number (88 bytes) into a growable list.
// std::vector<Entry>::_Insert_n (real VS2005 <vector>, _SECURE_SCL 0), Entry = {Netlib::UserIdentifier, int} (0x58)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
void __stdcall Mem_FreeOrRelease(void* p, void* pool) throw();
extern void* g_pool;
#include <vector>
namespace Netlib {
struct HandleBase { __int64 v; };
struct MonikerCore { virtual void v0(); char data[0x40]; };
struct UserIdentifier : HandleBase, MonikerCore {
  UserIdentifier(const UserIdentifier& o) : HandleBase(*static_cast<const HandleBase*>(&o)), MonikerCore(o) {}
  virtual void v0();
};
}
struct Entry { Netlib::UserIdentifier id; int f50; };
template<> inline void std::allocator<Entry>::deallocate(Entry* p, size_t) { Mem_FreeOrRelease(p, g_pool); }

typedef void (std::vector<Entry>::*PF)(std::vector<Entry>::iterator, std::vector<Entry>::size_type, const Entry&);
// FUNCTION: 0068b700 ?_Insert_n@?$vector@UEntry@@V?$allocator@UEntry@@@std@@@std@@IAEXV?$_Vector_iterator@UEntry@@V?$allocator@UEntry@@@std@@@2@IABUEntry@@@Z
void Use(std::vector<Entry>& v, std::vector<Entry>::iterator where, unsigned int n, const Entry& r) {
  v.insert(where, n, r);
}
