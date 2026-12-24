// STATUS: MATCH
// DOES: [Animation] Collects the names, joints and attachment points of a joint and of all joints below it.
// NAME: Adept::JointElement::CollectNamesAndSites
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); char* t = o.s; s = t; if (t) InterlockedIncrement((long*)(t - 4)); return *this; }
  ~WS() { if (s) { long* r = Rc(); if (InterlockedDecrement(r) == 0) Mem_FreeOrRelease(r, DAT_011e86d8); } } };
struct Node;
template<class T> struct Arr { T* data; };
struct Node {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual int ChildCount();
  virtual int ItemCount();
  char pad[0x1c8 - 4];
  int* items;      // 0x1c8
  int pad2[2];
  Node** children; // 0x1d4
  WS GetName();
  void CopyRef(unsigned char* idx, unsigned char* idx2, Arr<WS>* names, Arr<Node*>* nodes, Arr<int>* outItems);
};
// FUNCTION: 00518d30
void Node::CopyRef(unsigned char* idx, unsigned char* idx2, Arr<WS>* names, Arr<Node*>* nodes, Arr<int>* outItems)
{
  WS name = GetName();
  names->data[*idx] = name;
  nodes->data[*idx] = this;
  ++*idx;
  int n = ChildCount();
  for (unsigned short i = 0; i < n; ++i)
    children[i]->CopyRef(idx, idx2, names, nodes, outItems);
  n = ItemCount();
  for (unsigned short j = 0; j < n; ++j) {
    outItems->data[*idx2] = items[j];
    ++*idx2;
  }
}
