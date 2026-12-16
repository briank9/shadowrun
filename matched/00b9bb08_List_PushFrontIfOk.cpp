// FLAGS: /O1 /Gy
// STATUS: 39.1% virtual call loads slot into edx (original: call [eax+4]); not fixed | improved from 15.2% by flags /O1 /Gy (units.py: compilation-unit flags)
struct ListNode {
  virtual void s0();
  virtual int Check();
  ListNode* next;
};

struct NodeList {
  char pad_0[0xb4];
  ListNode* head;
  __declspec(noinline) void DestroyAllNodes();
  __declspec(noinline) int PushFrontIfOk(ListNode* n);
};

__declspec(noinline) void NodeList::DestroyAllNodes()
{
}

// FUNCTION: 00b9bb08
__declspec(noinline) int NodeList::PushFrontIfOk(ListNode* n)
{
  int r = n->Check();
  if (r >= 0) {
    DestroyAllNodes();
    n->next = head;
    head = n;
    r = 0;
  }
  return r;
}
