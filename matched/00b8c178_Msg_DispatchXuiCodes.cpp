// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a list entry: key, mouse, update of the visual, and its text, picture and check mark, which come from the list.
// NAME: XuiListItem_OnMessage
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)

struct XUIMessage {
  unsigned cbSize;
  unsigned dwMessage;
  int bHandled;
  unsigned cbData;
  void* pvData;

  __declspec(noinline) void Init(unsigned id) {
    memset(this, 0, sizeof(*this));
    cbSize = sizeof(*this);
    dwMessage = id;
  }
};

static __declspec(noinline) void XuiMessageExtra(XUIMessage* msg, void* data, unsigned size) {
  msg->pvData = data;
  memset(data, 0, size);
  msg->cbData = size;
}

struct TextData {
  int id, type, request;
  const wchar_t* text;
  float width;
  int options[3];
  int count;
  void* runs;
};

struct ImageData {
  int id, type, request;
  void* image;
  int a, b, c;
};

struct StateData {
  int type;
  void* target;
  int a, b;
};

static __declspec(noinline) void __stdcall InitText(XUIMessage* msg, TextData* data,
                                                  int id, int type, int request) {
  msg->Init(0x7df);
  XuiMessageExtra(msg, data, sizeof(*data));
  data->id = id;
  data->type = type;
  data->request = request;
  data->width = -1.0f;
}

static __declspec(noinline) void __stdcall InitImage(XUIMessage* msg, ImageData* data,
                                                   int id, int type, int request) {
  msg->Init(0x7e1);
  XuiMessageExtra(msg, data, sizeof(*data));
  data->id = id;
  data->request = request;
  data->type = type;
}

static __declspec(noinline) void __stdcall InitState(XUIMessage* msg, StateData* data,
                                                   int type, void* target) {
  msg->Init(0x800);
  XuiMessageExtra(msg, data, sizeof(*data));
  data->type = type;
  data->target = target;
}

int __stdcall Node_HasValue(int);
int __stdcall Obj_QueryStringProperty(void*, void**);
int __stdcall Xui_GetIdFieldOrNegOne(int);
int __stdcall Xui_GetOuterObject(void*);
int __stdcall Resource_InvokeChainForHandle(void*, XUIMessage*);

struct Control {
  void* handle;
  int pad;
  unsigned flags;

  int OnQuery(XUIMessage*);
  void OnPress(void*);
  int OnCommit(XUIMessage*);
  int DispatchXuiCodes(XUIMessage*);
};

// FUNCTION: 00b8c178
int Control::DispatchXuiCodes(XUIMessage* msg) {
  if (!(flags & 2)) {
    switch (msg->dwMessage) {
      case 0x24:
        if (Node_HasValue(static_cast<unsigned char*>(msg->pvData)[12])) {
          msg->bHandled = 1;
          return 0;
        }
        break;
      case 0x7d0:
        msg->bHandled = 1;
        *static_cast<int*>(msg->pvData) = 0;
        break;
      case 0x7d1:
        msg->bHandled = 1;
        break;
    }
  }

  switch (msg->dwMessage) {
    case 0x30:
      return OnQuery(msg);
    case 0x7d6:
      msg->bHandled = 1;
      OnPress(msg->pvData);
      break;
    case 0x7df: {
      TextData* out = static_cast<TextData*>(msg->pvData);
      if (out->id != 0)
        return 0x80300021;
      void* target = 0;
      Obj_QueryStringProperty(handle, &target);
      if (!target)
        return 0x8030000b;
      XUIMessage query;
      TextData data;
      InitText(&query, &data, Xui_GetIdFieldOrNegOne(Xui_GetOuterObject(handle)), out->type, 1);
      if (data.id != -1) {
        int result = Resource_InvokeChainForHandle(target, &query);
        if (result < 0)
          return result;
      }
      msg->bHandled = query.bHandled;
      out->text = data.text;
      out->width = data.width;
      out->count = data.count;
      out->runs = data.runs;
      break;
    }
    case 0x7e1: {
      ImageData* out = static_cast<ImageData*>(msg->pvData);
      if (out->id != 0)
        return 0x80300021;
      void* target = 0;
      Obj_QueryStringProperty(handle, &target);
      if (!target)
        return 0x8030000b;
      XUIMessage query;
      ImageData data;
      InitImage(&query, &data, Xui_GetIdFieldOrNegOne(Xui_GetOuterObject(handle)), out->type, 1);
      if (data.id != -1) {
        int result = Resource_InvokeChainForHandle(target, &query);
        if (result < 0)
          return result;
      }
      msg->bHandled = query.bHandled;
      out->a = data.a;
      out->b = data.b;
      out->c = data.c;
      out->image = data.image;
      break;
    }
    case 0x800: {
      StateData* out = static_cast<StateData*>(msg->pvData);
      if (out->type != 0 && out->type != 1)
        return 0;
      void* target = 0;
      Obj_QueryStringProperty(handle, &target);
      if (target) {
        XUIMessage query;
        StateData data;
        InitState(&query, &data, out->type, target);
        Resource_InvokeChainForHandle(target, &query);
        *out = data;
      }
      msg->bHandled = 1;
      break;
    }
    case 0x802:
      return OnCommit(msg);
  }
  return 0;
}
