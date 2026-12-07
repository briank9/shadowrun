// STATUS: 70.4% (724 bytes) same as 004d5cc0 shape plus value dtor; differs: lea edx,[p+8] kept for Right(p) and eax/ecx swap of Left(erased)/p
// std::_Tree<T>::erase(iterator where) (VS2005 STL): throws out_of_range("invalid map/set<T> iterator").
struct StdString {
  int pad_0[7];
  __declspec(dllimport) StdString(const char* s);
  __declspec(dllimport) ~StdString() throw();
};

struct StdException {
  char pad_4[0x8];
  __declspec(dllimport) virtual ~StdException() throw();
};

struct LogicError : StdException {
  StdString msg;
  LogicError(const StdString& m);
  LogicError(const LogicError&);
  virtual ~LogicError() throw();
};

struct OutOfRange : LogicError {
  OutOfRange(const StdString& m) : LogicError(m) {}
  OutOfRange(const OutOfRange&);
  virtual ~OutOfRange() throw();
};

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct Value {
  char* str;
  int extra;
  long* Rc() const { return (long*)(str - 4); }
  ~Value() {
    if (str != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(str - 4, DAT_011e86d8);
  }
};

struct Node {
  Node* left;
  Node* parent;
  Node* right;
  Value val;
  char color;
  char isnil;
};

struct Iter {
  Node* ptr;
  Iter& operator++();
};

struct Tree {
  int comp;
  Node* head;
  unsigned int size;

  static Node* Min(Node* p) { while (!Isnil(Left(p))) p = Left(p); return p; }
  static Node* Max(Node* p) { while (!Isnil(Right(p))) p = Right(p); return p; }
  void Lrotate(Node* w);
  void Rrotate(Node* w);
  static Node*& Left(Node* p) { return p->left; }
  static Node*& Parent(Node* p) { return p->parent; }
  static Node*& Right(Node* p) { return p->right; }
  static char& Color(Node* p) { return p->color; }
  static char& Isnil(Node* p) { return p->isnil; }
  Node*& Root() { return Parent(head); }
  Node*& Lmost() { return Left(head); }
  Node*& Rmost() { return Right(head); }
  Iter erase(Iter where);
};

// FUNCTION: 00470080
Iter Tree::erase(Iter where) {
  if (Isnil(where.ptr))
    throw OutOfRange("invalid map/set<T> iterator");
  Node* erased = where.ptr;
  ++where;
  Node* fix;
  Node* fixparent;
  Node* p = erased;

  if (Isnil(Left(p)))
    fix = Right(p);
  else if (Isnil(Right(p)))
    fix = Left(p);
  else {
    p = where.ptr;
    fix = Right(p);
  }

  if (p == erased) {
    fixparent = Parent(erased);
    if (!Isnil(fix))
      Parent(fix) = fixparent;
    if (Root() == erased)
      Root() = fix;
    else if (Left(fixparent) == erased)
      Left(fixparent) = fix;
    else
      Right(fixparent) = fix;
    if (Lmost() == erased)
      Lmost() = Isnil(fix) ? fixparent : Min(fix);
    if (Rmost() == erased)
      Rmost() = Isnil(fix) ? fixparent : Max(fix);
  } else {
    Parent(Left(erased)) = p;
    Left(p) = Left(erased);
    if (p == Right(erased))
      fixparent = p;
    else {
      fixparent = Parent(p);
      if (!Isnil(fix))
        Parent(fix) = fixparent;
      Left(fixparent) = fix;
      Right(p) = Right(erased);
      Parent(Right(erased)) = p;
    }
    if (Root() == erased)
      Root() = p;
    else if (Left(Parent(erased)) == erased)
      Left(Parent(erased)) = p;
    else
      Right(Parent(erased)) = p;
    Parent(p) = Parent(erased);
    char c = Color(p);
    Color(p) = Color(erased);
    Color(erased) = c;
  }

  if (Color(erased) == 1) {
    for (; fix != Root() && Color(fix) == 1; fix = fixparent, fixparent = Parent(fix))
      if (fix == Left(fixparent)) {
        p = Right(fixparent);
        if (Color(p) == 0) {
          Color(p) = 1;
          Color(fixparent) = 0;
          Lrotate(fixparent);
          p = Right(fixparent);
        }
        if (Isnil(p))
          fix = fixparent;
        else if (Color(Left(p)) == 1 && Color(Right(p)) == 1) {
          Color(p) = 0;
          fix = fixparent;
        } else {
          if (Color(Right(p)) == 1) {
            Color(Left(p)) = 1;
            Color(p) = 0;
            Rrotate(p);
            p = Right(fixparent);
          }
          Color(p) = Color(fixparent);
          Color(fixparent) = 1;
          Color(Right(p)) = 1;
          Lrotate(fixparent);
          break;
        }
      } else {
        p = Left(fixparent);
        if (Color(p) == 0) {
          Color(p) = 1;
          Color(fixparent) = 0;
          Rrotate(fixparent);
          p = Left(fixparent);
        }
        if (Isnil(p))
          fix = fixparent;
        else if (Color(Right(p)) == 1 && Color(Left(p)) == 1) {
          Color(p) = 0;
          fix = fixparent;
        } else {
          if (Color(Left(p)) == 1) {
            Color(Right(p)) = 1;
            Color(p) = 0;
            Lrotate(p);
            p = Left(fixparent);
          }
          Color(p) = Color(fixparent);
          Color(fixparent) = 1;
          Color(Left(p)) = 1;
          Rrotate(fixparent);
          break;
        }
      }
    Color(fix) = 1;
  }

  erased->val.~Value();
  Mem_FreeOrRelease(erased, DAT_011e86d8);
  if (0 < size)
    --size;
  return where;
}
