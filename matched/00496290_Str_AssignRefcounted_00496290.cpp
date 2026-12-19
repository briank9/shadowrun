// STATUS: PARTIAL
// Str_AssignRefcounted_00496290 (00496290)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* lpAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* lpAddend);
extern "C" void __stdcall f_466680(void* p, void* pool);
extern void* g_011e86d8;
struct RefStr {
  int* m_ptr;
  RefStr() : m_ptr(0) {}
  ~RefStr() {
    if (m_ptr) {
      if (InterlockedDecrement((long*)(m_ptr - 1)) == 0) {
        f_466680(m_ptr - 1, g_011e86d8);
      }
    }
  }
  RefStr& operator=(const RefStr& other) {
    if (m_ptr) {
      if (InterlockedDecrement((long*)(m_ptr - 1)) == 0) {
        f_466680(m_ptr - 1, g_011e86d8);
      }
    }
    m_ptr = other.m_ptr;
    if (m_ptr) {
      InterlockedIncrement((long*)(m_ptr - 1));
    }
    return *this;
  }
};
void __cdecl f_467db0(RefStr* out, int arg);
struct Obj {
  unsigned char** m_dirty;
  int m_pad;
  RefStr m_str;
  void set(int arg) {
    RefStr tmp;
    f_467db0(&tmp, arg);
    m_str = tmp;
    **m_dirty = 1;
  }
};
// FUNCTION: 00496290 ?set@Obj@@QAEXH@Z
void fn(Obj* o, int arg) { o->set(arg); }
