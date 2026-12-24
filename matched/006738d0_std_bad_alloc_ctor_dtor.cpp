// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Makes sure the game window lies fully on a monitor: lists the monitors once, restores the window as asked and moves it onto the monitor it overlaps most.
// FILLER: J_ (x ? x : x) on the loop start makes no code; it only keeps the loop pointer a separate variable.
// FUNCTION: 006738d0
// Window_FitToMonitor (0x6738d0, mislabelled std::bad_alloc::ctor_dtor): lazily enumerates the monitors, restores /
// shows the window as asked, then moves it fully onto the monitor it overlaps most.
#define _SECURE_SCL 0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define NOMINMAX
#include <windows.h>
#include <vector>
#include <algorithm>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

inline void* operator new(size_t n) {
  void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
  if (!p) throw std::bad_alloc();
  return p;
}
inline void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Mon { RECT r; HMONITOR h; };
__forceinline RECT Isect(const RECT& a, const RECT& b) {
  RECT o;
  o.left = a.left < b.left ? b.left : a.left;
  o.top = a.top < b.top ? b.top : a.top;
  o.bottom = a.bottom > b.bottom ? b.bottom : a.bottom;
  o.right = a.right > b.right ? b.right : a.right;
  o.left = o.left > o.right ? o.right : o.left;
  o.top = o.top > o.bottom ? o.bottom : o.top;
  return o;
}
typedef std::vector<Mon, GameAlloc<Mon> > MonVec;
extern MonVec* g_monitors;
BOOL CALLBACK Vec20_PushPairCopy(HMONITOR, HDC, LPRECT, LPARAM);

void Window_FitToMonitor(HWND h, bool minimize, bool noMove, bool noShow, bool reset) {
  if (!g_monitors) {
    g_monitors = new MonVec;
    EnumDisplayMonitors(0, 0, Vec20_PushPairCopy, 0);
  }
  RECT rc, rw;
  WINDOWPLACEMENT wp;
  GetClientRect(h, &rc);
  GetWindowRect(h, &rw);
  wp.length = sizeof(wp);
  GetWindowPlacement(h, &wp);
  if (!IsWindowVisible(h)) wp.showCmd = 0;
  if (reset && rw.left && rw.top) {
    SetWindowPos(h, 0, 0, 0, 0, 0, 5);
    GetWindowRect(h, &rw);
  }
  if (!noShow && wp.showCmd == 0) {
    ShowWindow(h, 5);
    GetClientRect(h, &rc);
    GetWindowRect(h, &rw);
  }
  if (rc.right - rc.left <= 0 || rc.bottom - rc.top <= 0) {
    if (minimize && wp.showCmd != 6 && wp.showCmd != 2) {
      ShowWindow(h, 6);
    } else {
      SetWindowPos(h, 0, -1, -1, 100, 100, 6);
      GetWindowRect(h, &rw);
    }
  }
  int bestArea = 0;
  MonVec::iterator end = g_monitors->end();
  MonVec::iterator exact = end;
  MonVec::iterator best = end;
  MonVec::iterator begin = g_monitors->begin();
  for (Mon* it = J_(&*begin); it != &*end; ++it) { // FILLER: see the header
    RECT i = Isect(rw, it->r);
    if (i.left == rw.left && i.top == rw.top && i.bottom == rw.bottom && i.right == rw.right) exact = MonVec::iterator(it);
    int area = (i.bottom - i.top) * (i.right - i.left);
    if (area > bestArea) {
      bestArea = area;
      best = MonVec::iterator(it);
    }
  }
  if (best == g_monitors->end()) {
    SetWindowPos(h, 0, begin->r.left, begin->r.top, 0, 0, 5);
    return;
  }
  if (noMove || exact != g_monitors->end()) return;
  int mleft = best->r.left; int mtop = best->r.top; int mbottom = best->r.bottom; int mright = best->r.right;
  if (mleft > rw.left) {
    rw.right += rw.left - mleft;
    rw.left = mleft;
  } else if (mright < rw.right) {
    rw.left += mright - rw.right;
    rw.right = mright;
  }
  if (mtop > rw.top) {
    rw.bottom += rw.top - mtop;
    rw.top = mtop;
  } else if (mbottom < rw.bottom) {
    rw.top += mbottom - rw.bottom;
    rw.bottom = mbottom;
  }
  SetWindowPos(h, 0, rw.left, rw.top, 0, 0, 5);
}
