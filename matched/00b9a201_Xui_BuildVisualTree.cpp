// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Calls a function for each property of an element and of everything below it, except parts only used while designing.
// NAME: XuiElement_ForEachPropertyDeep
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcscmp, memset)

struct WStrBuf {
  wchar_t* data;
  int cap;
  int len;
  void Truncate(int n);                                // 0xb99c03
};

void __cdecl Wrap_WStringAppendByte(WStrBuf* buf, const wchar_t* fmt, ...);   // 0xb86eff
extern const wchar_t g_fmtStr2[];                      // 0xff27e0

struct Variant { int a[5]; };
struct NodeInfo { int a; const wchar_t* name; int next; int rest[5]; };
struct Entry;

struct XUIMessage {
  unsigned cbSize;
  unsigned dwMessage;
  unsigned dwFlags;
  unsigned cbData;
  void* pvData;
  __declspec(noinline) void Init(unsigned id);
};

__declspec(noinline) void XUIMessage::Init(unsigned id)
{
  memset(this, 0, sizeof(*this));
  cbSize = sizeof(*this);
  dwMessage = id;
}
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{
  pMsg->pvData = pData;
  memset(pData, 0, cbData);
  pMsg->cbData = cbData;
}

struct XUIData { int f0; };

static __declspec(noinline) void __stdcall Rec_InitTag18ZeroedB(XUIMessage* pMsg, XUIData* pData)
{
  pMsg->Init(0x18);
  _XuiMessageExtra(pMsg, pData, sizeof(*pData));
  pData->f0 = 0;
}

void __stdcall Variant_ZeroTypeAndValue(Variant* v);                      // 0xb85c4f
void __stdcall Variant_ResetHandle(Variant* v);                           // 0xb86215
void __stdcall FUN_00b75693(int node, const wchar_t* name, int* id);      // 0xb75693
void __stdcall Thunk_Call751cb(int node, int id, int z, Variant* v);      // 0xb75993
int __stdcall Parse_ReadUintOrZero(int node);                             // 0xb755d5
void __stdcall Util_CopyBlob32(int n, NodeInfo* out);                     // 0xb754b7
void __stdcall Xui_GetPropertyDword(int node, const wchar_t** out);       // 0xb813a5
void __stdcall Handle_ResolveTableEntry(int node, int* parent);           // 0xb7556c
void __stdcall Handle_GetChildValue(int node, int* child);                // 0xb810a1
void __stdcall Xui_QueryNodeName(int node, int* next);                    // 0xb81119
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);        // 0xb7adf4

struct CVariant : Variant {
  CVariant() { Variant_ZeroTypeAndValue(this); }
  ~CVariant() { Variant_ResetHandle(this); }
};

struct Tree;
typedef int (__stdcall *WalkCb)(int node, int id, Entry* e, WStrBuf* str, Tree* t);

struct Tree {
  int Walk(int node, int depth, WStrBuf* str, WalkCb cb);                 // 0xb9a152
  int Build(int node, int all, WStrBuf* str, WalkCb cb);
};

// FUNCTION: 00b9a201
int Tree::Build(int node, int all, WStrBuf* str, WalkCb cb)
{
  int r;
  CVariant v;
  int id;
  FUN_00b75693(node, L"DesignTime", &id);
  Thunk_Call751cb(node, id, 0, &v);
  int child;
  XUIMessage msg;
  XUIData d;
  NodeInfo info;
  if (v.a[1] != 0)
    return 0;
  Util_CopyBlob32(Parse_ReadUintOrZero(node), &info);
  if (wcscmp(info.name, L"XuiCanvas") != 0) {
    const wchar_t* nm;
    Xui_GetPropertyDword(node, &nm);
    if (nm)
      Wrap_WStringAppendByte(str, g_fmtStr2, nm);
    else
      Wrap_WStringAppendByte(str, g_fmtStr2, info.name);
    int depth = -1;
    int p = node;
    while (p) {
      depth++;
      Handle_ResolveTableEntry(p, &p);
    }
    r = Walk(node, depth, str, cb);
    if (r < 0)
      return r;
  }
  child = 0;
  Handle_GetChildValue(node, &child);
  while (child) {
    Rec_InitTag18ZeroedB(&msg, &d);
    Resource_InvokeChainForHandle(child, &msg);
    if (d.f0 == 0) {
      Util_CopyBlob32(Parse_ReadUintOrZero(child), &info);
      if (all || wcscmp(info.name, L"XuiVisual") != 0) {
        int oldLen = str->len;
        r = Build(child, all, str, cb);
        str->Truncate(oldLen);
        if (r < 0)
          return r;
      }
    }
    Xui_QueryNodeName(child, &child);
  }
  return 0;
}
