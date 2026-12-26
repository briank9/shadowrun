// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Font] Puts a letter at the end of the list of a font that is sorted by last use.
// NAME: XuiFont_AppendGlyph
struct ANode {
  char pad_0[0x4c];
  ANode* f4c;
  ANode* f50;
};

struct AList {
  char pad_0[0xcc];
  ANode* head;
  ANode* tail;
  __declspec(noinline) void AppendNode(ANode* n);
};

// FUNCTION: 00ba7edb
__declspec(noinline) void AList::AppendNode(ANode* n)
{
  if (head == 0) {
    head = n;
  }
  ANode** piVar1 = &tail;
  if (*piVar1 != 0) {
    (*piVar1)->f4c = n;
    n->f50 = *piVar1;
  }
  n->f4c = 0;
  *piVar1 = n;
}
