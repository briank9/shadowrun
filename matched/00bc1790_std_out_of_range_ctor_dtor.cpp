// STATUS: 18.0% body structure guessed from Ghidra; EH throw block and the 0x48 frame and the successor-swap path still differ
// std::out_of_range::ctor_dtor (Ghidra label). Tree node erase with red-black rebalance, after an
// end-iterator check that throws out_of_range("invalid map/set<T> iterator").
// FLAGS: /O2 /Gy /EHsc

struct StrObj {
  char pad_0[0x1c];
  StrObj(const char*);
  ~StrObj();
};

struct Node {
  Node* left;      // +0x00
  Node* parent;    // +0x04
  Node* right;     // +0x08
  char pad_c[0x10];
  void* f1c;       // +0x1c
  int f20;         // +0x20
  int f24;         // +0x24
  char color;      // +0x28
  char isnil;      // +0x29
};

struct OutOfRange {
  OutOfRange(const char*);
  virtual ~OutOfRange();
};

struct Iter {
  Node* ptr;
  Node* Deref();
};

Node* __cdecl Tree_FindMinNode(Node* n);
Node* __cdecl List_FindNextFlagged(Node* n);
void __cdecl List_MoveNode2(Node* n);
void __cdecl RbTree_RotateNodeC(Node* n);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Tree {
  char pad_0[4];
  Node* head;
  unsigned int size;
  void Erase(Node** result, Iter it);
};

// FUNCTION: 00bc1790
void Tree::Erase(Node** result, Iter it) {
  Node* z;
  Node* piVar6;
  Node* piVar5;
  Node* piVar3;
  Node* piVar5b;
  Node* headn;
  if (it.ptr->isnil != 0) {
    OutOfRange e("invalid map/set<T> iterator");
    throw e;
  }
  z = it.Deref();
  piVar6 = z->left;
  if (piVar6->isnil == 0) {
    if (z->right->isnil == 0) {
      piVar6 = z->right;
    }
  } else {
    piVar6 = z->right;
  }
  piVar5 = z->parent;
  if (piVar6->isnil == 0) {
    piVar6->parent = piVar5;
  }
  headn = head;
  if (headn->parent == z) {
    headn->parent = piVar6;
  } else if (piVar5->left == z) {
    piVar5->left = piVar6;
  } else {
    piVar5->right = piVar6;
  }
  if (headn->left == z) {
    if (piVar6->isnil == 0) {
      piVar3 = Tree_FindMinNode(piVar6);
    } else {
      piVar3 = piVar5;
    }
    headn->left = piVar3;
  }
  if (headn->right == z) {
    if (piVar6->isnil == 0) {
      headn->right = (Node*)List_FindNextFlagged(piVar6);
    } else {
      headn->right = piVar5;
    }
  }
  if (z->color == 1) {
    if (piVar6 != headn->parent) {
      do {
        piVar3 = piVar5;
        if (piVar6->color != 1) break;
        piVar5 = piVar3->left;
        if (piVar6 == piVar5) {
          piVar5 = piVar3->right;
          if (piVar5->color == 0) {
            piVar5->color = 1;
            piVar3->color = 0;
            List_MoveNode2(piVar3);
            piVar5 = piVar3->right;
          }
          if (piVar5->isnil == 0) {
            if (piVar5->left->color == 1 && piVar5->right->color == 1) goto LAB_nil;
            if (piVar5->right->color == 1) {
              piVar5->left->color = 1;
              piVar5->color = 0;
              RbTree_RotateNodeC(piVar5);
              piVar5 = piVar3->right;
            }
            piVar5->color = piVar3->color;
            piVar3->color = 1;
            piVar5->right->color = 1;
            List_MoveNode2(piVar3);
            break;
          }
        } else {
          if (piVar5->color == 0) {
            piVar5->color = 1;
            piVar3->color = 0;
            RbTree_RotateNodeC(piVar3);
            piVar5 = piVar3->left;
          }
          if (piVar5->isnil == 0) {
            if (piVar5->right->color != 1 || piVar5->left->color != 1) {
              if (piVar5->left->color == 1) {
                piVar5->right->color = 1;
                piVar5->color = 0;
                List_MoveNode2(piVar5);
                piVar5 = piVar3->left;
              }
              piVar5->color = piVar3->color;
              piVar3->color = 1;
              piVar5->left->color = 1;
              RbTree_RotateNodeC(piVar3);
              break;
            }
LAB_nil:
            piVar5->color = 0;
          }
        }
        piVar5 = piVar3->parent;
        piVar6 = piVar3;
      } while (piVar3 != head->parent);
    }
    piVar6->color = 1;
  }
  if (z->f1c != 0) {
    Mem_FreeOrRelease(z->f1c, DAT_011e86d8);
  }
  z->f1c = 0;
  z->f20 = 0;
  z->f24 = 0;
  Mem_FreeOrRelease(z, DAT_011e86d8);
  if (size != 0) {
    size = size - 1;
  }
  *result = it.ptr;
}
