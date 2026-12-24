// STATUS: MATCH (VS2005 real STL instantiation, vL8; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts copies of an 8-byte record into a list.
// NAME: Array8_InsertCopies_00689aa0
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[2]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

// The game was linked with LTCG: _Umove/_Ufill are nothrow for E, so the try/catch blocks of the stock
// VS2005 _Insert_n vanish. This is the stock body without them.
template<> template<> __declspec(noinline) E* std::vector<E>::_Umove<E*>(E* _First, E* _Last, E* _Ptr)
{
  return stdext::_Unchecked_uninitialized_move(_First, _Last, _Ptr, this->_Alval);
}
template<> __declspec(noinline) E* std::vector<E>::_Ufill(E* _Ptr, size_type _Count, const E& _Val)
{
  stdext::unchecked_uninitialized_fill_n(_Ptr, _Count, _Val, this->_Alval);
  return _Ptr + _Count;
}
template<> void std::vector<E>::_Insert_n(iterator _Where, size_type _Count, const E& _Val)
{
  E _Tmp = _Val;
  size_type _Capacity = capacity();
  if (_Count == 0)
    ;
  else if (max_size() - size() < _Count)
    _Xlen();
  else if (_Capacity < size() + _Count)
  {
    _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
    if (_Capacity < size() + _Count)
      _Capacity = size() + _Count;
    pointer _Newvec = this->_Alval.allocate(_Capacity);
    pointer _Ptr = _Newvec;
    _Ptr = _Umove(_Myfirst, (_Where)._Myptr, _Newvec);
    _Ptr = _Ufill(_Ptr, _Count, _Tmp);
    _Umove((_Where)._Myptr, _Mylast, _Ptr);
    _Count += size();
    if (_Myfirst != 0)
    {
      _Destroy(_Myfirst, _Mylast);
      this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
    }
    _Myend = _Newvec + _Capacity;
    _Mylast = _Newvec + _Count;
    _Myfirst = _Newvec;
  }
  else if ((size_type)(_Mylast - (_Where)._Myptr) < _Count)
  {
    _Umove((_Where)._Myptr, _Mylast, (_Where)._Myptr + _Count);
    _Ufill(_Mylast, _Count - (_Mylast - (_Where)._Myptr), _Tmp);
    _Mylast += _Count;
    std::fill((_Where)._Myptr, _Mylast - _Count, _Tmp);
  }
  else
  {
    pointer _Oldend = _Mylast;
    _Mylast = _Umove(_Oldend - _Count, _Oldend, _Mylast);
    stdext::_Unchecked_move_backward((_Where)._Myptr, _Oldend - _Count, _Oldend);
    std::fill((_Where)._Myptr, (_Where)._Myptr + _Count, _Tmp);
  }
}


void U1(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
typedef M::iterator (M::*PF1)(M::iterator, const E&); PF1 U2() { return &M::insert; }
typedef void (M::*PF2)(unsigned int); PF2 U3() { return &M::reserve; }
typedef void (M::*PF3)(unsigned int, E); PF3 U4() { return &M::resize; }
typedef void (M::*PF4)(const E&); PF4 U5() { return &M::push_back; }
void U6(M& v, M::iterator w, E* a, E* b) { v.insert(w, a, b); }
typedef M::iterator (M::*PF5)(M::iterator); PF5 U7() { return &M::erase; }
typedef M::iterator (M::*PF6)(M::iterator, M::iterator); PF6 U8() { return &M::erase; }
void U9(M* d, const M& s) { new (d) M(s); }
void U10(M& d, const M& s) { d = s; }
typedef void (M::*PF7)(unsigned int, const E&); PF7 U11() { return &M::assign; }
void U12(M* d) { d->~M(); }
typedef void (M::*PF8)(unsigned int); PF8 U13() { return &M::resize; }
void U14(M& v, M::const_iterator a, M::const_iterator b) { v.insert(v.end(), a, b); }

// FUNCTION: 00689aa0 ?_Insert_n@?$vector@UE@@V?$allocator@UE@@@std@@@std@@IAEXV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@IABUE@@@Z
void stl_anchor_00689aa0() {}
