// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Takes a menu element out of its parent.
// NAME: XuiElementUnlink
struct ApiNode { int Unlink(int flag); };
ApiNode* __stdcall Xui_Lookup(int key, int table);
extern int g_apiTable;
// FUNCTION: 00b8103f ?Api_ResolveAndUnlink@@YGHH@Z
int __stdcall Api_ResolveAndUnlink(int key)
{
  int r;
  ApiNode* o = Xui_Lookup(key, g_apiTable);
  if (o == 0) {
    r = (int)0x80300016;
  } else {
    r = o->Unlink(0);
  }
  return r;
}
