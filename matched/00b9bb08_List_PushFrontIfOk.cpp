// FLAGS: /O1 /Gy
struct ListNode {
  virtual void s0();
  virtual int Check();
  ListNode* next;
};
struct NodeList {
  char pad_0[0xb4];
  ListNode* head;
  void DestroyAllNodes();
  int PushFrontIfOk(ListNode* n);
};
// FUNCTION: 00b9bb08
int NodeList::PushFrontIfOk(ListNode* n)
{
  int r = n->Check();
  if (r < 0)
    return r;
  DestroyAllNodes();
  n->next = head;
  head = n;
  return 0;
}
