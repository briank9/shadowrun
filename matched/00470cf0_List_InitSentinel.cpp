// STATUS: MATCH
struct Resource {
  void* data;
  Resource() : data(0) {}
  ~Resource();
};
struct Node {
  Node *left, *parent, *right;
  char pad[0x2d];
  bool nil;
};
struct Tree {
  void* allocator;
  Node* head;
  int size, a, b;
  Node* BuyNode();
  Tree() {
    head = BuyNode();
    head->nil = true;
    head->parent = head;
    head->left = head;
    head->right = head;
    size = 0;
    a = 0;
    b = 0;
  }
};
struct List {
  bool active;
  Resource resource;
  int count;
  Tree tree;
  List();
};

// FUNCTION: 00470cf0 ??0List@@QAE@XZ
List::List() {
  active = false;
  count = 0;
}
