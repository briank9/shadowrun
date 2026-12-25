// STATUS: MATCH
// DOES: [Rendering] Destroys the class object of the drawing modes when the drawing library is no longer used.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Vec { void DestroyAndFree(); };
struct Obj { virtual void* Delete(unsigned flags); };
extern Vec* g_vec;
extern Obj* g_obj;

inline void Delete(Vec* v) {
  if (v) {
    v->DestroyAndFree();
    Mem_FreeOrRelease(v, g_heap);
  }
}

// FUNCTION: 005621e0
void Globals_Destroy() {
  Delete(g_vec);
  g_vec = 0;
  if (g_obj) g_obj->Delete(1);
  g_obj = 0;
}