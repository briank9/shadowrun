// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Finds a session key in the list of registered keys.
// NAME: Netlib::KeyPairs::Find
// List_FindByName: walks the list (head at +0x74, sentinel at +0x7c) for a node whose name matches
int __cdecl Mem_CompareBytesN_00636b90(const char* a, const char* b, unsigned n);
struct Name { bool b0; char b1; char d[8]; bool Eq(const Name& o) const { return Mem_CompareBytesN_00636b90(d, o.d, 8) == 0; } };
struct Node { Name name; char pad[0x74 - sizeof(Name)]; Node* next; };
__forceinline bool Same(const Name& a, const Name& b) { if (a.b0) return b.b0; return a.Eq(b); }
struct It {
  Node* p;
  It(Node* q) : p(q) {}
  
  It& operator++() { p = p->next; return *this; }
  bool operator==(const It& o) const { return p == o.p; }
  bool operator!=(const It& o) const { return p != o.p; }
  Node* operator->() const { return p; }
  Node& operator*() const { return *p; }
};
struct NameList {
  char pad_0[0x74];
  Node* head;   // +0x74; the sentinel node starts at +0x7c
  It begin() { return It(head); }
  It end() { return It((Node*)((char*)this + 0x7c)); }
  It FindByName(const Name& name);
};

// FUNCTION: 0063a1a0
It NameList::FindByName(const Name& name) {
  It it = begin(); It e = end(); while (it != e && !Same(name, it->name)) ++it; return it;
}
