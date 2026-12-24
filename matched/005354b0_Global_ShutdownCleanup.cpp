// STATUS: MATCH
// DOES: [Rendering] Shutdown: frees the store for drawing settings and the list of constants for shaders.
// NAME: DirectX_FreeRenderState
struct Node { Node* left; };
struct Iter { Node* n; Iter(Node* p) : n(p) {} };
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* g_heap;

struct Map {
  int alloc;
  Node* head;
  int size;
  Iter erase(Iter first, Iter last);
  Iter begin() { return Iter(head->left); }
  Iter end() { return Iter(head); }
  ~Map() {
    erase(begin(), end());
    Mem_FreeOrRelease(head, g_heap);
    head = 0;
    size = 0;
  }
};

template <class T> inline void Delete(T* p) {
  if (p) {
    p->~T();
    Mem_FreeOrRelease(p, g_heap);
  }
}

struct Buf {
  void* data;
  ~Buf() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

extern Map* g_map;
extern Buf* g_buf;

// FUNCTION: 005354b0
void Global_ShutdownCleanup() {
  Delete(g_map);
  Delete(g_buf);
  g_buf = 0;
}
