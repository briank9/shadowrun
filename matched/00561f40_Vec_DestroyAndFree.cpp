// STATUS: MATCH
// DOES: [Core] Removes all entries of a sorted tree and frees the lock that belongs to it.
// NAME: LockedTree_Destroy_00561f40
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct TNode;
struct Iter {
  TNode* ptr;
};

struct TreeBase {
  int alval;
  TNode* head;
  unsigned int size;
  Iter erase(Iter first, Iter last);
  TNode*& Left(TNode* n) { return *(TNode**)n; }
  ~TreeBase() {
    Iter b; b.ptr = Left(head);
    Iter e; e.ptr = head;
    erase(b, e);
    Mem_FreeOrRelease(head, DAT_011e86d8);
    head = 0;
    size = 0;
  }
};

struct Member {
  int x;
  ~Member();
};

struct Holder : TreeBase {
  Member m;
  ~Holder();
};

// FUNCTION: 00561f40
Holder::~Holder()
{
}
