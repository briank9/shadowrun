// STATUS: MATCH
// FLAGS: /O1 /Gy
struct ClassNode {
  char pad_0[0x18];
  ClassNode* first_child;      // 0x18
  char pad_1[0x4];
  ClassNode* next_sibling;     // 0x20
  char pad_2[0xc8];            // 0x24..0xeb
  unsigned flags;              // 0xec
  void SetEnabledRecursive(int param_1);
};

// FUNCTION: 00b7fabe
void ClassNode::SetEnabledRecursive(int param_1)
{
  if (param_1) flags &= ~4u;
  else flags |= 4;
  for (ClassNode* c = first_child; c != 0; c = c->next_sibling)
    c->SetEnabledRecursive(param_1);
}
