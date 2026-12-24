// STATUS: MATCH
// DOES: [AI] Copies a list of areas of the map into a set of handles.
// NAME: AreaHandleSet_Assign_00846d60
// List_BuildFromSourceEntries: ctor of an object holding a std::list of handles (+0) and an index (-1, +0xc);
// fills the list with the handle of every valid entry of the source (_Buynode 0x46c7b0, _Incsize 0x46c390).
struct Target { int pad_0; unsigned handle; };
struct HRef {
  unsigned h;
  HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }
};
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
  int alloc;
  ListNode* head;
  int size;
  HList() { head = _Buynode(); size = 0; }
  ~HList();                                                            // 0x5a3920
  ListNode* _Buynode();                                                // 0x46c750
  ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
  void _Incsize(unsigned n);                                           // 0x46c390
  void push_back(const HRef& v) {
    ListNode* where = head;
    ListNode* n = _Buynode(where, where->prev, v);
    _Incsize(1);
    where->prev = n;
    n->prev->next = n;
  }
};
struct Source {
  int Count();               // 0x4808c0
  Target* GetNth(int i);     // 0x480a20
};
struct HandleSetBase {
  HList list;
  int idx;
  HandleSetBase() : idx(-1) {}
};
struct HandleSet : HandleSetBase {
  HandleSet(Source* s);
};

// FUNCTION: 00846d60
HandleSet::HandleSet(Source* s) {
  int n = s->Count();
  for (int i = 0; i < n; i++)
    list.push_back(HRef(s->GetNth(i)));
}
