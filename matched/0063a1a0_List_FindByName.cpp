// FLAGS: /O1 /Gy /EHsc /arch:SSE2 /MD
// STATUS: 72.5% (80/80B); only add eax,2 vs inc eax x2, test+sete vs neg+sbb+inc, and ecx/edx vs eax remain
// List_FindByName: walks the list (head at +0x74, sentinel at +0x7c) for a node whose name matches
struct Node { char data[0x74]; Node* next; };
int __cdecl Mem_CompareBytesN_00636b90(const char* a, const char* b, unsigned n);

struct NameList {
  char pad_0[0x74];
  Node* head;   // +0x74; sentinel node address is this+0x7c
  Node** FindByName(Node** out, const char* name);
};

// FUNCTION: 0063a1a0
Node** NameList::FindByName(Node** out, const char* name) {
  Node* first = head;
  Node* sentinel = (Node*)((char*)this + 0x7c);
  *out = first;
  if (first == sentinel) return out;
  Node* nx;
  do {
    char c;
    if (*name != 0) {
      c = (*out)->data[0];
    } else {
      int r = Mem_CompareBytesN_00636b90(name + 2, (const char*)*out + 2, 8);
      c = (r == 0);
    }
    if (c != 0) break;
    nx = (*out)->next;
    *out = nx;
  } while (nx != sentinel);
  return out;
}
