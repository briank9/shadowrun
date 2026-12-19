// STATUS: 37.1% (159/156B); IUnk* volatile f20 prevents hoisting f20=0 above key/f1c stores; extra f20 reload accounts for +3B
// FLAGS: /O1 /Oy- /Gy
struct IUnk { virtual void s0(); virtual void s1(); virtual unsigned long __stdcall Release(); };
struct Node {
  unsigned short key;
  char pad_2[0x16];
  void* f18;
  unsigned char f1c;
  char pad_1d[3];
  IUnk* volatile f20;
  char pad_24[0x24];
  Node* next;
  void Init(unsigned short k) { key = k; f1c = 1; f20 = 0; }
};
struct Pool { void Alloc(Node** out); };
extern Pool g_nodePool;
struct Hash {
  char pad_0[0x4c];
  Node* buckets[32];
  Node* Hash_FindChainNode(unsigned short k);
  void List_InsertSortedByKey(void* p);
  void List_AppendNode(Node* n);
  Node* HashTable_FindOrInsertWord(unsigned short key);
};

// FUNCTION: 00ba90f7
Node* Hash::HashTable_FindOrInsertWord(unsigned short key) {
  Node* n = Hash_FindChainNode(key);
  Node* m = n;
  if (n != 0) {
    if (n->f18 != 0) {
      List_InsertSortedByKey(n->f18);
      n->f18 = 0;
    } else if (n->f1c != 0 && n->f20 != 0) {
      n->f20->Release();
    }
    n->Init(key);
  } else {
    g_nodePool.Alloc(&m);
    n = m;
    if (n == 0) return 0;
    n->Init(key);
    Node** pp = &buckets[key & 0x1f];
    while (*pp != 0) pp = &(*pp)->next;
    *pp = n;
    List_AppendNode(n);
  }
  return n;
}
