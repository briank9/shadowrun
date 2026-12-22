// STATUS: 91.2% known-zero fallthrough: case 0x7d2 and tab(0x24/7) want xor eax,eax;inc after sub->0 (ours inc only); tab also needs and ebx,eax interleaved before Owner (movzx helps insn but not bytes)
// NOTE (retry2_2822): tab case written `int rev = (data->flags >> 1) & 1; msg->bHandled = 1; InitTab(&tab, &n, rev, Owner(handle));` is exact except the xor -> insn 99.8%, only the 2 xor eax,eax missing (bytes 35.9% from the 4-byte shift; kept old form). The exe never uses `inc R` after `sub R,K; jne` (4 sites, all xor) and no late-folded/opaque 1, barrier, case move, flag set or __assume changes it: likely an RTM-vs-SP1 constant materialisation (like the lea reg,[reg+1] RTM signature); try `// COMPILER: RTM` + the tab form where RTM is installed.
// FLAGS: /O1 /Oy- /Gy
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)

struct XUIMessage {
  unsigned cbSize;
  unsigned dwMessage;
  int bHandled;
  unsigned cbData;
  void* pvData;

  __declspec(noinline) void Init(unsigned id);
};

__declspec(noinline) void XUIMessage::Init(unsigned id) {
    memset(this, 0, sizeof(*this));
    cbSize = sizeof(*this);
    dwMessage = id;
}

static __declspec(noinline) void XuiMessageExtra(XUIMessage* msg, void* data, unsigned size) {
  msg->pvData = data;
  memset(data, 0, size);
  msg->cbData = size;
}

extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
typedef void* Handle;
struct State { int useSlot, slot, hasAlt, alt; };
struct Navigation { int direction; Handle source, result; int same; };
struct KeyData { int key, pad; unsigned char flags; };
struct CheckData { Handle handle; int value; };
struct TextData { int id, type, request; const wchar_t* text; float width; };
struct ImageData { int id, type, request, pad; const wchar_t* path; };
struct VersionData { unsigned version; int id, type, request; const wchar_t* text; };
struct ChildData { int id; Handle child; };

static __declspec(noinline) void __stdcall InitState(XUIMessage* m, State* state) {
  m->Init(0x7d6);
  XuiMessageExtra(m, state, sizeof(*state));
}
static __declspec(noinline) void __stdcall InitNavigate(XUIMessage* m, Navigation* n, int direction, Handle h) {
  m->Init(0x7e6);
  XuiMessageExtra(m, n, sizeof(*n));
  n->direction = direction;
  n->source = h;
}
static __declspec(noinline) void __stdcall InitTab(XUIMessage* m, Navigation* n, int reverse, Handle h) {
  m->Init(0x800);
  XuiMessageExtra(m, n, sizeof(*n));
  n->direction = reverse;
  n->source = h;
}

Handle __stdcall Owner(Handle);                     // 0xb75ba6
Handle __stdcall Query(Handle, void*);             // 0xb75b31
int __stdcall Send(Handle, XUIMessage*);           // 0xb7adf4
int __stdcall TlsValue();                          // 0xb80f56
int __stdcall Commit(Handle);                      // 0xb80b87
int __stdcall Value(Handle);                       // 0xb88e4b
void __stdcall SetValue(Handle, int);              // 0xb894f4
void __stdcall Notify(int, Handle, int);           // 0xb8a296
void __stdcall GetParent(Handle, Handle*);         // 0xb7556c
int __stdcall HasFocus(Handle);                    // 0xb80a16
void __stdcall GetContainer(Handle, Handle*);      // 0xb81065
int __stdcall GetIndex(Handle);                    // 0xb80a65
void __stdcall Register(Handle, int);              // 0xb82cd0
int __stdcall FindSlot(Handle);                    // 0xb82cd5
int __stdcall MapKey(int, int);                    // 0xb808ba
Handle __stdcall MatchingSlot(Handle);             // 0xb82d3a
void __stdcall RegisterInvalid(Handle);           // 0xb80b61
void __stdcall FirstChild(Handle, Handle*);       // 0xb810a1
void __stdcall NextChild(Handle, Handle*);        // 0xb81119
int __stdcall GetId(Handle);                       // 0xb80c30
int __stdcall CopyText(const wchar_t**, const wchar_t*); // 0xb75bf5
Handle __stdcall FindPath(Handle, int, int, int); // 0xb83085
Handle __stdcall TabPath(Handle, int, int, int);  // 0xb830aa
extern void* g_typeA;
extern void* g_typeB;

struct Control {
  Handle handle;
  int pad4[3];
  unsigned flags;
  int pad14[4];
  const wchar_t* text;
  float width;
  const wchar_t* image;
  int pad30;
  unsigned version;
  void UpdateItem(XUIMessage*);                    // 0xb8a4f0
  void ClearFlag();                               // 0xb8a587
  void UpdateNormalStates(State*);                // 0xb8a7b5
  void UpdatePressDisable(XUIMessage*);           // 0xb8a3c3
  int LoadValue(XUIMessage*);                     // 0xba1beb
  int HandleExtra(XUIMessage*);                   // 0xba1f69
  __forceinline void Refresh() {
    XUIMessage msg;
    State state;
    InitState(&msg, &state);
    Send(Owner(handle), &msg);
  }
  __forceinline void Select(Navigation& n) {
    if (!n.same) {
      Handle h = MatchingSlot(handle);
      if (h) Register(n.result, GetIndex(h));
      else Register(n.result, 0xff);
    }
  }
  int HandleMessageWithTls(XUIMessage* msg);
};

// FUNCTION: 00b9011f
int Control::HandleMessageWithTls(XUIMessage* msg) {
  int hr;
  switch (msg->dwMessage) {
    case 0:
      if (!(flags & 4)) {
        XUIMessage init;
        init.Init(9);
        Send(Owner(handle), &init);
      }
      break;
    case 0x7d3: {
      int* value = (int*)msg->pvData;
      msg->bHandled = 1;
      if (*value) flags |= 1; else flags &= ~1;
      if (!TlsValue()) Refresh();
      break;
    }
    case 9:
      msg->bHandled = 1;
      if (!TlsValue()) {
        hr = Commit(handle);
        if (hr < 0) return hr;
        Refresh();
      }
      break;
    case 10:
      ClearFlag();
      break;
    case 11: {
      msg->bHandled = 1;
      int* value = (int*)msg->pvData;
      *value = Value(Owner(handle));
      break;
    }
    case 12:
      msg->bHandled = 1;
      SetValue(Owner(handle), 1);
      Notify(2, Owner(handle), *(int*)msg->pvData);
      break;
    case 13:
      msg->bHandled = 1;
      SetValue(Owner(handle), 0);
      Notify(3, Owner(handle), *(int*)msg->pvData);
      break;
    case 15:
      UpdateItem(msg);
      break;
    case 0x21: {
      CheckData* data = (CheckData*)msg->pvData;
      Handle parent = 0;
      GetContainer(data->handle, &parent);
      if (parent == Owner(handle) && Query(Owner(data->handle), g_typeB)) {
        msg->bHandled = 1;
        data->value = 1;
      }
      break;
    }
    case 0x24: {
      KeyData* data = (KeyData*)msg->pvData;
      if (!FindSlot(handle)) break;
      int direction;
      switch (MapKey(data->key, 0)) {
        case 1: direction = 2; break;
        case 2: direction = 3; break;
        case 3: direction = 0; break;
        case 4: direction = 1; break;
        case 7: {
          msg->bHandled = 1;
          XUIMessage tab;
          Navigation n;
          InitTab(&tab, &n, (data->flags & 2) != 0, Owner(handle));
          Send(Owner(handle), &tab);
          if (tab.bHandled) Select(n);
          return 0;
        }
        default: return 0;
      }
      XUIMessage move;
      Navigation n;
      InitNavigate(&move, &n, direction, Owner(handle));
      Send(Owner(handle), &move);
      if (move.bHandled) {
        msg->bHandled = 1;
        Select(n);
      }
      break;
    }
    case 0x12: {
      Handle parent = 0;
      GetParent(handle, &parent);
      Send(parent, msg);
      if (!Value(Owner(handle)) && HasFocus(handle)) {
        Handle target = 0;
        GetContainer(handle, &target);
        Register(target, GetIndex(handle));
      }
      break;
    }
    case 0x28:
      if (*(unsigned*)msg->pvData & 0x10) RegisterInvalid(handle);
      break;
    case 0x29:
      if (!(flags & 4)) {
        XUIMessage init;
        init.Init(9);
        return Send(Owner(handle), &init);
      }
      break;
    case 0x30:
      return LoadValue(msg);
    case 0x7d2:
      msg->bHandled = 1;
      *(int*)msg->pvData = (flags & 1) == 1;
      break;
    case 0x7d6:
      msg->bHandled = 1;
      UpdateNormalStates((State*)msg->pvData);
      break;
    case 0x7d9: {
      msg->bHandled = 1;
      ChildData* data = (ChildData*)msg->pvData;
      data->child = 0;
      Handle child = 0;
      FirstChild(handle, &child);
      while (child) {
        if (GetId(child) == data->id) {
          data->child = child;
          break;
        }
        NextChild(child, &child);
      }
      break;
    }
    case 0x7df: {
      TextData* data = (TextData*)msg->pvData;
      if (data->id) return 0x80300021;
      if (data->type) return 0x80300022;
      msg->bHandled = 1;
      data->text = text;
      data->width = width;
      break;
    }
    case 0x7e0: {
      TextData* data = (TextData*)msg->pvData;
      if (data->id) return 0x80300021;
      if (data->type) return 0x80300022;
      if ((text || data->text) && (!text || !data->text || wcscmp(text, data->text))) {
        if (++version == 0) version = 1;
        hr = CopyText(&text, data->text);
        if (hr < 0) return hr;
      }
      msg->bHandled = 1;
      break;
    }
    case 0x7e1: {
      ImageData* data = (ImageData*)msg->pvData;
      if (data->id) return 0x80300021;
      if (data->type) return 0x80300022;
      msg->bHandled = 1;
      data->path = image;
      break;
    }
    case 0x7e2: {
      ImageData* data = (ImageData*)msg->pvData;
      if (data->id) return 0x80300021;
      if (data->type) return 0x80300022;
      hr = CopyText(&image, data->path);
      if (hr < 0) return hr;
      msg->bHandled = 1;
      break;
    }
    case 0x7e5:
      UpdatePressDisable(msg);
      break;
    case 0x7e6: {
      Navigation* nav = (Navigation*)msg->pvData;
      Handle h = handle;
      if (Query(nav->source, g_typeA) != h) break;
      Handle parent = 0;
      GetContainer(h, &parent);
      if (parent) {
        hr = Send(parent, msg);
        if (hr < 0) return hr;
      }
      if (msg->bHandled) break;
      nav->result = FindPath(handle, nav->direction, 0, 1);
      if (nav->result) {
        msg->bHandled = 1;
        if (nav->result == Owner(nav->source)) nav->same = 1;
      }
      break;
    }
    case 0x7f7: {
      int* value = (int*)msg->pvData;
      msg->bHandled = 1;
      *value = (flags & 8) == 8;
      break;
    }
    case 0x7f8: {
      int* value = (int*)msg->pvData;
      msg->bHandled = 1;
      if (*value) flags |= 8; else flags &= ~8;
      break;
    }
    case 0x7fb: {
      VersionData* data = (VersionData*)msg->pvData;
      if (data->id) return 0x80300021;
      if (data->type) return 0x80300022;
      msg->bHandled = 1;
      data->version = version;
      data->text = text;
      break;
    }
    case 0x800: {
      Navigation* nav = (Navigation*)msg->pvData;
      nav->result = TabPath(handle, nav->direction, 0, 1);
      if (nav->result) {
        msg->bHandled = 1;
        if (nav->result == Owner(nav->source)) nav->same = 1;
      }
      break;
    }
    case 0x802:
      return HandleExtra(msg);
  }
  return 0;
}
