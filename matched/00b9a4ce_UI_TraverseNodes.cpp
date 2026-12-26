// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Puts the texts of a text table into the data of a loaded element and everything below it, by their full names.
// NAME: XuiStringTable_ApplyToTree
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
extern const wchar_t g_nameStr[];                      // 0xf10950
extern const wchar_t g_fmtStr2[];                      // 0xff27e0

struct WStrBuf {
  wchar_t* data;
  int cap;
  int len;
  void Truncate(int n);                                // 0xb99c03
};

void __cdecl Wrap_WStringAppendByte(WStrBuf* buf, const wchar_t* fmt, ...);   // 0xb86eff

struct VarArr {
  int count;
  int stride;
  void* At(int i) { return (char*)this + stride * i + 8; }
};

static inline int Size(VarArr* a) { return a == 0 ? 0 : a->count; }

struct PropDesc { char pad[0x10]; const wchar_t* name; };
struct PropEntry { int flags; PropDesc* desc; };

void __stdcall Obj_ReadFlagValue(PropEntry* p, unsigned int* out);  // 0xb9a75f

struct Node {
  unsigned first;
  VarArr* props;
  VarArr* children;
};

struct Table {
  void BuildFromNodes(Node* list, WStrBuf* str);       // 0xb9a425
  void TraverseNodes(Node* node, WStrBuf* str);
};

// FUNCTION: 00b9a4ce
void Table::TraverseNodes(Node* node, WStrBuf* str) {
  unsigned val = 0;
  VarArr* props = node->props;
  for (int i = 0; i < Size(props); i++) {
    PropEntry* e = (PropEntry*)props->At(i);
    if (wcscmp(e->desc->name, g_nameStr) == 0) {
      Obj_ReadFlagValue(e, &val);
      break;
    }
  }
  if (val == 0)
    val = node->first;
  int oldLen = str->len;
  Wrap_WStringAppendByte(str, g_fmtStr2, val);
  BuildFromNodes(node, str);
  for (int j = 0; j < Size(node->children); j++)
    TraverseNodes((Node*)node->children->At(j), str);
  str->Truncate(oldLen);
}
