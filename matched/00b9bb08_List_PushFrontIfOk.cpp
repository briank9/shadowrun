// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Carries out a change of the text, puts its record on the undo list and forgets the redo list.
// NAME: XuiMultilineEdit_DoChange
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
