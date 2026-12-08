// STATUS: 96.0% frame 0x10 vs 0x14 (orig has one unused 4-byte local) and stack-slot choice: orig keeps depth<<8 in depth slot, oldLen at -0x10, cb result in str slot
// FLAGS: /O1 /Oy- /Gy
// Walks the parent chain first (recursively, depth-1), then calls cb for every child entry with the path
// string extended by the entry name; the string is truncated back after each callback.
extern const wchar_t g_fmtStr[];                       // 0xf10e58

struct WStrBuf {
  wchar_t* data;
  int cap;
  int len;
  void Truncate(int n);                                // 0xb99c03
};

void __cdecl Wrap_WStringAppendByte(WStrBuf* buf, const wchar_t* fmt, ...);   // 0xb86eff

struct Entry { char pad[0x10]; int name; char pad2[0x20]; };

void __stdcall Handle_ResolveTableEntry(int node, int* parent);              // 0xb7556c
Entry* __stdcall Handle_ResolveSlot(int node, unsigned* count);             // 0xb7563a

struct Tree;
typedef int (__stdcall *WalkCb)(int node, int id, Entry* e, WStrBuf* str, Tree* t);

struct Tree {
  int Walk(int node, int depth, WStrBuf* str, WalkCb cb);
};

// FUNCTION: 00b9a152
int Tree::Walk(int node, int depth, WStrBuf* str, WalkCb cb) {
  int parent;
  Handle_ResolveTableEntry(node, &parent);
  if (parent) {
    int r = Walk(parent, depth - 1, str, cb);
    if (r < 0)
      return r;
  }
  unsigned count;
  Entry* e = Handle_ResolveSlot(node, &count);
  if (e) {
    for (unsigned i = 0; i < count; i++, e++) {
      int oldLen = str->len;
      Wrap_WStringAppendByte(str, g_fmtStr, e->name);
      int r = cb(node, (depth << 8) + i, e, str, this);
      if (r < 0) {
        str->Truncate(oldLen);
        return r;
      }
      str->Truncate(oldLen);
    }
  }
  return 0;
}
