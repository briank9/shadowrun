// STATUS: MATCH
// DOES: [Network] Empties the queue of players who wait to be added to a LIVE session or removed.
// NAME: GameSession::PlayerQueue::Clear
// Pool_ClearEntries: if a pending flag at +0x54 is set just clear it; otherwise cancel the overlapped op at +0x20,
// remove every entry from the list at +0x4 (node MemTag 0x18) and free the entry (MemTag 0x67).
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct Entry {
  static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x67)); }
};

struct LNode {
  Entry* val;                                          // +0x00
  LNode* next;                                         // +0x04
  LNode* prev;                                         // +0x08
  static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x18)); }
};

struct Overlapped {
  char active;
  void Cancel();                                       // 0x668f50
};

struct Pool {
  int pad_0;
  LNode* m_first;                                      // +0x04
  int pad_8;
  LNode m_end;                                         // +0x0c
  unsigned count;                                      // +0x18
  int field_1c;                                        // +0x1c
  Overlapped ov;                                       // +0x20
  char pad_21[0x54 - 0x21];
  int pending;                                         // +0x54

  void Remove(Entry* const& v) {
    LNode* n = m_first;
    while (n != &m_end && n->val != v)
      n = n->next;
    LNode* prev = n->prev;
    LNode* next = n->next;
    prev->next = next;
    next->prev = prev;
    delete n;
    --count;
  }
  void ClearEntries();
};

// FUNCTION: 00636470
void Pool::ClearEntries() {
  if (pending != 0) {
    pending = 0;
    return;
  }
  if (ov.active)
    ov.Cancel();
  while (count > 0) {
    Entry* e = m_first->val;
    Remove(e);
    delete e;
  }
  field_1c = 0;
}
