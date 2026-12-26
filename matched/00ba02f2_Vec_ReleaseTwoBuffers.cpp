// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Empties a menu library table: calls Obj_ReleaseAndClear3 (00b751b5) for each entry of 12 bytes, then frees the list and the second buffer and clears the numbers; used by Obj_ReleaseWithOptionalFree and 4 more functions.
// Buffer_ReleaseAll: destroy the 12-byte elements of the array at +0 (count at +8) and release it, release the
// second buffer at +4, clear everything.
void __stdcall Release(void* p);
struct Elem { int a, b, c; void Destroy(); };
struct Buffers {
  Elem* m_elems;                                       // +0x00
  void* m_buf;                                         // +0x04
  int m_count;                                         // +0x08
  int m_cap;                                           // +0x0c
  void ReleaseAll();
};

// FUNCTION: 00ba02f2
void Buffers::ReleaseAll() {
  if (m_elems) {
    for (int i = 0; i < m_count; i++)
      m_elems[i].Destroy();
    Release(m_elems);
    m_elems = 0;
  }
  if (m_buf) {
    Release(m_buf);
    m_buf = 0;
  }
  m_count = 0;
  m_cap = 0;
}
