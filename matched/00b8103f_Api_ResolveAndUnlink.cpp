// STATUS: 52.6% stdcall lookup + thiscall unlink(0); original pushes 0 as a separate arg, ours reuses the key slot (mov [esp+4],0) | improved from 27.9% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
struct ApiNode { int Unlink(int flag); };
ApiNode* __stdcall Xui_Lookup(int key, int table);
// FUNCTION: 00b8103f ?Api_ResolveAndUnlink@@YGHH@Z
int __stdcall Api_ResolveAndUnlink(int key)
{
  int r;
  ApiNode* o = Xui_Lookup(key, *(int*)0x19871c4);
  if (o != 0) {
    r = o->Unlink(0);
  } else {
    r = (int)0x80300016;
  }
  return r;
}
