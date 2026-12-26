// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stops the timeline of a menu element and, if asked to, of everything below it that allows it.
// NAME: XuiElement_StopTimelineTree
void __stdcall Class_MarkReady(int v);

struct Node {
  char pad_0[0x18];
  Node* child;                                         // +0x18
  char pad_1c[4];
  Node* sibling;                                       // +0x20
  char pad_24[0xbc];
  int e0;                                              // +0xe0
  char pad_e4[8];
  unsigned char flags;                                 // +0xec
  int ReleaseTreeRecursive(int flag);
};

// FUNCTION: 00b8989f
int Node::ReleaseTreeRecursive(int flag) {
  if (e0 != 0) {
    Class_MarkReady(e0);
  }
  if (flag != 0 && (flags & 0x88) == 0) {
    for (Node* it = child; it != 0; it = it->sibling) {
      it->ReleaseTreeRecursive(1);
    }
  }
  return 0;
}
