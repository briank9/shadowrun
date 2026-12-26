// STATUS: MATCH
// FLAGS: /O1 /Oy-
// DOES: [UI] Sends a message to a menu object and then to its parents until one has handled it.
// NAME: XuiBubbleMessage
// Tree_VisitAncestorsCallback: stdcall(param_1, node). Null node -> E_INVALIDARG. Clears node->+8, invokes the
// chain for the node, then walks the parent chain via Obj_QueryStringProperty while the flag at +8 stays 0.
int __stdcall Resource_InvokeChainForHandle(int a, int b);
void __stdcall Obj_QueryStringProperty(int h, int* out);

// FUNCTION: 00b7aeca
int __stdcall Tree_VisitAncestorsCallback(int param_1, int param_2) {
  int* node = (int*)param_2;
  int ret;
  int cur;
  if (param_2 == 0) {
    return (int)0x80070057;
  }
  node[2] = 0;
  ret = Resource_InvokeChainForHandle(param_1, param_2);
  if (ret < 0) return ret;
  if (node[2] == 0) {
    cur = param_1;
    Obj_QueryStringProperty(param_1, &cur);
    while (cur != 0) {
      ret = Resource_InvokeChainForHandle(cur, param_2);
      if (ret < 0) break;
      if (node[2] != 0) break;
      Obj_QueryStringProperty(cur, &cur);
    }
  }
  return ret;
}
