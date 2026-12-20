// FUNCTION: 006ae3a0
// FLAGS: /O1 /Oy- /Gy
extern void* g_heap_6ae3a0;
void __stdcall Mem_Free_6ae3a0(void* p, void* heap) throw();
struct Elem_6ae3a0 {
  int val;
  ~Elem_6ae3a0();
};
struct Obj_6ae3a0 {
  int pad;
  Elem_6ae3a0* m_arr; // +0x08 when vptr is at +0
  virtual ~Obj_6ae3a0();
};
Obj_6ae3a0::~Obj_6ae3a0() {
  if (m_arr) {
    delete[] m_arr;
  }
}
void operator delete[](void* p) {
  Mem_Free_6ae3a0(p, g_heap_6ae3a0);
}
void operator delete(void* p) {
  Mem_Free_6ae3a0(p, g_heap_6ae3a0);
}
