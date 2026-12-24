// STATUS: MATCH
// DOES: [Lights] Creates a list of light samples as a copy of another one.
// NAME: LightSampleList_CreateCopy
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1

__declspec(align(16)) struct E80 {
  int v[0x20];
  E80();                              // 0x00974490
  ~E80();                             // 0x00704cd0
  E80& operator=(const E80& o);       // 0x00975060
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

// FUNCTION: 00975fd0 ??0?$Array@UE80@@@@QAE@ABU0@@Z
Array<E80> f(const Array<E80>& o) { return o; }
