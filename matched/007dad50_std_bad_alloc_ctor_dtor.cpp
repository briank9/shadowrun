// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Fills in the built-in areas that characters must not enter on the maps zigdig, maelstrom and nerve_center.
// NAME: BlockedAreas::LoadDefaults
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class C>
struct Text {
    C* s;
    void Assign(const C*);
    Text() : s(0) {}
    Text(const C* src) { Assign(src); }
    long* Rc() const { return (long*)((char*)s - 4); }
    void Release() {
        if (s) {
            if (InterlockedDecrement(Rc()) == 0) Free(Rc());
        }
    }
    ~Text() { Release(); }
};
typedef Text<wchar_t> WString;
typedef Text<char> String;

struct Xform {
    float m[12];
    static void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
bool Parse_Matrix16FromString(const WString&, Xform*);
template<class T>
struct Vec { int fields[4]; void PushBack(const T& v); };
typedef Xform* Ty;
struct iterator {
  Ty* _Myptr;
  iterator(Ty* p) : _Myptr(p) {}
};

struct Boxes {
  int alval;                                           // +0x00
  Ty* _Myfirst;                                        // +0x04
  Ty* _Mylast;                                         // +0x08
  Ty* _Myend;                                          // +0x0c
  unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  unsigned capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
  iterator begin() { return iterator(_Myfirst); }
  iterator end() { return iterator(_Mylast); }
  Ty* _Ufill(Ty* _Ptr, unsigned _Count, const Ty& _Val) {
    Ty* p = _Ptr;
    for (unsigned n = _Count; 0 < n; --n, ++p)
      *p = _Val;
    return _Ptr + _Count;
  }
  // The insertion copies the pointer and does not retain a reference to its stack slot.
  __declspec(noalias) void _Insert_n(iterator _Where, unsigned _Count, const Ty& _Val);
  iterator insert(iterator _Where, const Ty& _Val) {
    unsigned _Off = size() == 0 ? 0 : _Where._Myptr - begin()._Myptr;
    _Insert_n(_Where, 1, _Val);
    return iterator(begin()._Myptr + _Off);
  }
  void push_back(const Ty& _Val);
};

__forceinline void Boxes::push_back(const Ty& _Val) {
  if (size() < capacity())
    _Mylast = _Ufill(_Mylast, 1, _Val);
  else
    insert(end(), _Val);
}

struct BlockedAreas {
    Boxes boxes;
    Vec<String> maps;
    void Clear();                                        // 0x7dac40
    __forceinline void Add(WString& matrix, const wchar_t* coords, const char* map) {
        matrix.Assign(coords);
        {
            Xform* box = new Xform;
            Parse_Matrix16FromString(matrix, box);
            boxes.push_back(box);
        }
        maps.PushBack(map);
    }
    void LoadDefaults();
};

// FUNCTION: 007dad50
void BlockedAreas::LoadDefaults()
{
    Clear();
    WString matrix;
    Add(matrix, L"54.9238 -12.4725 2.37438 7.90244 0 -0.137691 -0 0.990475 3.0121 5.92598 4.27301", "zigdig");
    Add(matrix, L"53.3162 -14.0156 -3.27875 7.83307 0.020899 -0.111191 0.30726 0.944876 4.29607 1.79383 6.29944", "zigdig");
    Add(matrix, L"2.44875 8.41063 29.1144 8.16759 0 -0 -0 1 5.3349 1.23751 6.05945", "maelstrom");
    Add(matrix, L"-4.65562 8.41063 30.8756 8.16759 0 -0 -0 1 5.3349 1.23751 6.05945", "maelstrom");
    Add(matrix, L"2.44875 6.54 35.12 8.16759 0 -0 -0 1 5.3349 1.23751 6.05945", "maelstrom");
    Add(matrix, L"0.6975 -14.155 -46.6919 19.1638 0.5 0.5 0.5 0.5 6.5 15 10", "nerve_center");
    Add(matrix, L"55.3581 -16.8431 -3.17812 9.27631 0.020899 -0.111191 0.30726 0.944876 4.29607 5.28306 6.29944", "zigdig");
    Add(matrix, L"56.3956 -12.6213 -4.93563 8.50982 -0.0346624 -0.129055 0.300195 0.944471 7.15166 2.41873 3.92689", "zigdig");
}
