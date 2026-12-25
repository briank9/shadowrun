// STATUS: MATCH
// DOES: [Containers] Creates a growable list with n copies of a 4-byte value.
// Vec_ConstructFilled: VS2005 std::vector<E>::_Construct_n(count, val) from the real <vector>
// (_Buy, then _Ufill inside try/catch(...){ _Tidy(); throw; }); std::allocator (out-of-line _Allocate).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

struct E { int v; };
typedef std::vector<E> M;

typedef void (M::*PF)(unsigned int, const E&);
struct D : M {
  static PF Get() { return &D::_Construct_n; }
};
// FUNCTION: 004636f0 ?_Construct_n@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAEXIABUE@@@Z
PF Use() { return D::Get(); }
