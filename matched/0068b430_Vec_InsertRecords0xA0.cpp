// STATUS: 87.3% VS2005 vector<Rec>::_Insert_n from the real <vector> (_SECURE_SCL 0, element 0xa0 with copy ctor/op=, deallocate -> Mem_FreeOrRelease throw()); main path identical; check.py scores our function only up to the __catch$ label, the catch funclet (0068b5fc) + the non-realloc branch after it are not compared
#define _SECURE_SCL 0
void __stdcall Mem_FreeOrRelease(void* p, void* pool) throw();
extern void* g_pool;
#include <vector>
struct Rec {
  char data[0xa0];
  Rec(const Rec& o);
  Rec& operator=(const Rec& o);
};
template<> inline void std::allocator<Rec>::deallocate(Rec* p, size_t) { Mem_FreeOrRelease(p, g_pool); }

// FUNCTION: 0068b430
void Vec_InsertRecords0xA0(std::vector<Rec>& v, std::vector<Rec>::iterator where, unsigned int n, const Rec& r) {
  v.insert(where, n, r);
}
