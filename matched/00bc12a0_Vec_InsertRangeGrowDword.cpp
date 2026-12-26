// STATUS: MATCH (VS2005 std::vector<E> _Insert_n from the real <vector>, std::allocator + Mem_FreeOrRelease deallocate)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Inserts a number of copies of a 4-byte value into an array; moves to larger memory when needed.
// NAME: Vector_InsertCopies_00bc12a0
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[1]; };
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

// FUNCTION: 00bc12a0
void Use(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
