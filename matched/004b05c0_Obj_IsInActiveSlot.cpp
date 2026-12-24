// STATUS: MATCH
// DOES: [Animation] Returns whether the present state shows a single still pose and no change is wanted.
// NAME: Anim::AnimStateEngine::IsShowingStillPose
struct TreeNode { bool IsAncestorOf(TreeNode* other); };
extern TreeNode* g_root;
struct Info { char pad_0[0x24]; TreeNode* node; int idx; };
struct Obj {
  char pad_0[0x60];
  Info* info;
  int f64;
  int GetActiveIndex();
  bool IsInActiveSlot();
};
struct N { char pad[4]; TreeNode* t; };

// FUNCTION: 004b05c0
bool Obj::IsInActiveSlot() {
  if (info != 0 && f64 == 0) {
    N* n = (N*)info->node;
    if (n != 0) {
      if (n->t->IsAncestorOf(g_root)) {
        int i = GetActiveIndex();
        if (i == -1 || i == info->idx)
          return true;
      }
    }
  }
  return false;
}