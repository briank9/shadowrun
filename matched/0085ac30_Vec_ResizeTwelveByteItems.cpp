// STATUS: MATCH twin of 00506df0
// DOES: [Containers] Changes the number of 12-byte entries in a growable list: removes entries at the end, or adds copies of the given entry.
// stock VS2005 vector<12-byte>::resize(n,val); erase inlined (forceinline specialization) with an out-of-line copy call (noinline helper), which keeps this in esi
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[3]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;
__declspec(noinline) E* CopyE(E* f, E* l, E* d) { for (; f != l; ++d, ++f) *d = *f; return d; }
template<> __forceinline M::iterator M::erase(M::iterator _First, M::iterator _Last)
{
	if (_First != _Last)
	{
		pointer _Ptr = CopyE(_Last._Myptr, _Mylast, _First._Myptr);
		_Destroy(_Ptr, _Mylast);
		_Mylast = _Ptr;
	}
	return (_First);
}
typedef void (M::*PF)(unsigned int, E); PF U() { return &M::resize; }
// FUNCTION: 0085ac30 ?resize@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAEXIUE@@@Z
void anchor() {}
