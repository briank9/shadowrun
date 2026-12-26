// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Writes a loaded property into a menu object; goes into nested objects and lists, and remembers the property "ClassOverride" when asked to.
// NAME: XuiLoader_SetPropertyTree
struct PropVal;
void __stdcall Variant_ZeroTypeAndValue(PropVal* v);
void __stdcall Variant_ResetHandle(PropVal* v);
struct PropVal {
  int type; int val; int d[3];
};
void __stdcall Mem_CopyB(struct Node* n, PropVal* v);
void __stdcall Obj_ReadFlagValue(struct Node* n, int f);
struct NameEntry { int a; int id; };
int __stdcall Table_FindWideNameEntry(int tbl, const wchar_t* name, NameEntry** out);
extern int g_table;
extern int g_classOverrideId;

struct FuncTab {
  int f0, f4, f8;
  int (__stdcall *Load)(void* obj, void* data, int z);
  int f10;
  int (__stdcall *LoadArr)(void* obj, void* data, int count, int z);
};
struct ClassInfo {
  int pad0;
  int id;           // +4
  int pad8[3];
  int kind;         // +0x14
  int pad18;
  FuncTab* fn;      // +0x1c
};
struct Arr { int count; int stride; char data[1]; };
struct Node {
  unsigned char flags;
  unsigned char pad1;
  unsigned short prop;
  ClassInfo* cls;
  Arr* arr;
};
struct IXuiObj {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int Get(int id, void** out);
  virtual int GetProp(int id, unsigned prop, PropVal* v);
  virtual int SetProp(int id, unsigned prop, PropVal* v);
};

// FUNCTION: 00b803d3
int __stdcall Xui_SerializeNodeTree(IXuiObj* obj, Node* node, int flag)
{
  ClassInfo* cls = node->cls;
  PropVal v;
  if (node->flags & 4) {
    Variant_ZeroTypeAndValue(&v);
    int r = obj->GetProp(cls->id, node->prop, &v);
    if (r < 0) {
      Variant_ResetHandle(&v);
      return r;
    }
    if (v.type != 9) {
      Variant_ResetHandle(&v);
      return 0x80300001;
    }
    for (int i = 0; i < node->arr->count; i++) {
      r = Xui_SerializeNodeTree((IXuiObj*)v.val, (Node*)(node->arr->data + node->arr->stride * i), flag);
      if (r < 0) {
        Variant_ResetHandle(&v);
        return r;
      }
    }
    goto done;
  }
  if (cls->kind == 10) {
    int hr = obj->Get(cls->id, (void**)&obj);
    if (hr < 0) return hr;
    if (node->flags & 1) {
      hr = cls->fn->Load(obj, node->arr, 0);
      if (hr < 0) return hr;
    } else {
      hr = cls->fn->LoadArr(obj, &node->arr->stride, node->arr->count, 0);
      if (hr < 0) return hr;
    }
    return 0;
  }
  Variant_ZeroTypeAndValue(&v);
  Mem_CopyB(node, &v);
  int hr2 = obj->SetProp(cls->id, node->prop, &v);
  v.type = 0;
  if (hr2 < 0) goto fail2;
  if (flag) {
    if (g_classOverrideId == -1) {
      if (Table_FindWideNameEntry(g_table, L"ClassOverride", (NameEntry**)&obj) >= 0)
        g_classOverrideId = ((NameEntry*)obj)->id;
      if (g_classOverrideId == -1) goto done;
    }
    if (cls->id == g_classOverrideId)
      Obj_ReadFlagValue(node, flag);
  }
done:
  Variant_ResetHandle(&v);
  return 0;
fail2:
  Variant_ResetHandle(&v);
  return hr2;
}
