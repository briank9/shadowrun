// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Deletes a font of the built-in font engine; frees the bitmap with the last one; virtual function 0D in the vtable 00ff38c0.
// NAME: XuiBuiltinFontRenderer_ReleaseFont
void __stdcall Free(void* p);

struct Nodebaf62f {
  Nodebaf62f* next;
  ~Nodebaf62f();
  static void operator delete(void* p) { Free(p); }
};
struct List {
  int field0;
  bool active;
  char pad[0x17];
  Nodebaf62f* head;
  void Update();
  void Clear();
  void List_RemoveNodeAndRelease(Nodebaf62f* node);
};

// FUNCTION: 00bb00f1
void List::List_RemoveNodeAndRelease(Nodebaf62f* node) {
  if (active && node) {
    Nodebaf62f* prev = 0;
    for (Nodebaf62f* it = head; it; it = it->next) {
      if (it == node) {
        if (prev)
          prev->next = node->next;
        else
          head = node->next;
        break;
      }
      prev = it;
    }
    Update();
    if (!head) Clear();
    delete node;
  }
}
