// FLAGS: /O2 /Gy /EHsc /MD
#include <stdexcept>
#include <string>
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  char pad_c[0x10];
  void* f1c;
  int f20;
  int f24;
  char color;
  char isnil;
};

struct Iter {
  Node* ptr;
  void Increment();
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
  if (it.ptr->isnil) {
    throw std::out_of_range("invalid map/set<T> iterator");
  }
  Node* _Erasednode = it.ptr;
  it.Increment();
  Node* _Pnode = _Erasednode;
  Node* _Fixnode;
  Node* _Fixnodeparent;
  if (_Pnode->left->isnil) {
    _Fixnode = _Pnode->right;
  } else if (_Pnode->right->isnil) {
    _Fixnode = _Pnode->left;
  } else {
    _Pnode = it.ptr;
    _Fixnode = _Pnode->right;
  }
  if (_Pnode == _Erasednode) {
    _Fixnodeparent = _Erasednode->parent;
    if (!_Fixnode->isnil) {
      _Fixnode->parent = _Fixnodeparent;
    }
    if (head->parent == _Erasednode) {
      head->parent = _Fixnode;
    } else if (_Fixnodeparent->left == _Erasednode) {
      _Fixnodeparent->left = _Fixnode;
    } else {
      _Fixnodeparent->right = _Fixnode;
    }
    if (head->left == _Erasednode) {
      if (_Fixnode->isnil) head->left = _Fixnodeparent;
      else head->left = Tree_FindMinNode(_Fixnode);
    }
    if (head->right == _Erasednode) {
      if (_Fixnode->isnil) head->right = _Fixnodeparent;
      else head->right = List_FindNextFlagged(_Fixnode);
    }
  } else {
    _Erasednode->left->parent = _Pnode;
    _Pnode->left = _Erasednode->left;
    if (_Pnode == _Erasednode->right) {
      _Fixnodeparent = _Pnode;
    } else {
      _Fixnodeparent = _Pnode->parent;
      if (!_Fixnode->isnil) {
        _Fixnode->parent = _Fixnodeparent;
      }
      _Fixnodeparent->left = _Fixnode;
      _Pnode->right = _Erasednode->right;
      _Erasednode->right->parent = _Pnode;
    }
    if (head->parent == _Erasednode) {
      head->parent = _Pnode;
    } else if (_Erasednode->parent->left == _Erasednode) {
      _Erasednode->parent->left = _Pnode;
    } else {
      _Erasednode->parent->right = _Pnode;
    }
    _Pnode->parent = _Erasednode->parent;
    char tmp = _Pnode->color;
    _Pnode->color = _Erasednode->color;
    _Erasednode->color = tmp;
  }
  if (_Erasednode->color == 1) {
    for (; _Fixnode != head->parent && _Fixnode->color == 1; _Fixnodeparent = _Fixnode->parent) {
      if (_Fixnode == _Fixnodeparent->left) {
        _Pnode = _Fixnodeparent->right;
        if (_Pnode->color == 0) {
          _Pnode->color = 1;
          _Fixnodeparent->color = 0;
          List_MoveNode2(_Fixnodeparent);
          _Pnode = _Fixnodeparent->right;
        }
        if (_Pnode->isnil) {
          _Fixnode = _Fixnodeparent;
        } else if (_Pnode->left->color == 1 && _Pnode->right->color == 1) {
          _Pnode->color = 0;
          _Fixnode = _Fixnodeparent;
        } else {
          if (_Pnode->right->color == 1) {
            _Pnode->left->color = 1;
            _Pnode->color = 0;
            RbTree_RotateNodeC(_Pnode);
            _Pnode = _Fixnodeparent->right;
          }
          _Pnode->color = _Fixnodeparent->color;
          _Fixnodeparent->color = 1;
          _Pnode->right->color = 1;
          List_MoveNode2(_Fixnodeparent);
          break;
        }
      } else {
        _Pnode = _Fixnodeparent->left;
        if (_Pnode->color == 0) {
          _Pnode->color = 1;
          _Fixnodeparent->color = 0;
          RbTree_RotateNodeC(_Fixnodeparent);
          _Pnode = _Fixnodeparent->left;
        }
        if (_Pnode->isnil) {
          _Fixnode = _Fixnodeparent;
        } else if (_Pnode->right->color == 1 && _Pnode->left->color == 1) {
          _Pnode->color = 0;
          _Fixnode = _Fixnodeparent;
        } else {
          if (_Pnode->left->color == 1) {
            _Pnode->right->color = 1;
            _Pnode->color = 0;
            List_MoveNode2(_Pnode);
            _Pnode = _Fixnodeparent->left;
          }
          _Pnode->color = _Fixnodeparent->color;
          _Fixnodeparent->color = 1;
          _Pnode->left->color = 1;
          RbTree_RotateNodeC(_Fixnodeparent);
          break;
        }
      }
    }
    _Fixnode->color = 1;
  }
  if (_Erasednode->f1c != 0) {
    Mem_FreeOrRelease(_Erasednode->f1c, DAT_011e86d8);
  }
  _Erasednode->f1c = 0;
  _Erasednode->f20 = 0;
  _Erasednode->f24 = 0;
  Mem_FreeOrRelease(_Erasednode, DAT_011e86d8);
  if (size > 0) {
    --size;
  }
  *result = it.ptr;
}
