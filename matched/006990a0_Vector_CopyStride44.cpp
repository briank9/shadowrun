// STATUS: MATCH
// DOES: [Core] Creates a list of 68-byte records as a copy of another one.
// NAME: Array68_CopyCtor_006990a0
// Game custom Array<E> copy constructor, E = 0x44-byte element {int; 0x40-byte name} with an out-of-line ctor.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1

inline void* operator new(unsigned int, void* p) { return p; }
struct Name { char c[0x40]; };
struct E {
  int a;
  Name n;
  E();                                                // 0x68fae0
  E& operator=(const E& o) { a = o.a; n = o.n; return *this; }
};

template<class T> struct Array {
  T* data;
  int capacity;
  Array(const Array& o) : data(0), capacity(0) {
    int n = o.capacity;
    if (n > 0) {
      const T* src = o.data;
      capacity = n;
      data = new (g_allocDesc) T[n];
      for (int i = 0; i < capacity; i++) data[i] = src[i];
    }
  }
};

// FUNCTION: 006990a0 ??0?$Array@UE@@@@QAE@ABU0@@Z
void Emit(Array<E>* p, const Array<E>& o) { new (p) Array<E>(o); }
