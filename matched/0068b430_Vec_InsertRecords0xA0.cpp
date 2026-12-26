// STATUS: MATCH
// DOES: [Containers] Inserts n copies of a pair of user identifiers (160 bytes) into a growable list.
// VS2005 vector<Rec>::_Insert_n from the real <vector> (_SECURE_SCL 0, element 0xa0 with copy ctor and throw() op=, deallocate -> Mem_FreeOrRelease throw()).
#define _SECURE_SCL 0
void __stdcall Mem_FreeOrRelease(void* p, void* pool) throw();
extern void* g_pool;
#include <vector>
struct Rec683e70 {
  char data[0xa0];
  Rec683e70(const Rec683e70& o);
  Rec683e70& operator=(const Rec683e70& o) throw();
};
template<> inline void std::allocator<Rec683e70>::deallocate(Rec683e70* p, size_t) { Mem_FreeOrRelease(p, g_pool); }

// FUNCTION: 0068b430
void Vec_InsertRecords0xA0(std::vector<Rec683e70>& v, std::vector<Rec683e70>::iterator where, unsigned int n, const Rec683e70& r) {
  v.insert(where, n, r);
}
