// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Destroys a list of sound banks.
// NAME: Adept::FDataAggregate::~FDataAggregate
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

namespace Adept {
struct FData {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7();
};
}

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
struct E { WS s; Adept::FData* data; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct EVec : std::vector<E> {
    __forceinline void Clr() {
        E* l = _Mylast;
        if (_Myfirst != l) {
            E* p = stdext::unchecked_copy(_Mylast, _Mylast, _Myfirst);
            std::_Destroy_range(p, _Mylast, this->_Alval);
            _Mylast = p;
        }
    }
};

namespace Adept {
struct Node {
    int pad_4[2];
    virtual ~Node();
};

struct FDataAggregate : Node {
    std::vector<E> entries; // 0x0c
    virtual ~FDataAggregate();
};

// FUNCTION: 0052d940
FDataAggregate::~FDataAggregate()
{
    int n = entries.size();
    for (int i = 0; i < n; i++)
        entries[i].data->v7();
    static_cast<EVec&>(entries).Clr();
}
}
