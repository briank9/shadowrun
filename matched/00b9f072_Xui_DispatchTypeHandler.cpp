// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message function of a multi-line edit field: passes each menu message (keys, mouse, text, selection, scrolling, edit commands) to its handler.
// NAME: XuiMultilineEdit_OnMessage
struct XUIMessage {
  unsigned size;
  unsigned code;
  int handled;
  unsigned dataSize;
  void* data;
};

extern void* g_class;
int __stdcall Xui_IsInstance(void*, void*);
void* __stdcall Node_FindAncestorValue(void*);
extern void* (__stdcall *g_getContext)(void*);
extern void (__stdcall *g_setContextFlag)(void*, int);
extern void (__stdcall *g_bindContext)(void*, void*);

struct EditControl {
  void* handle;
  char pad04[0x100];
  void* field104;

  void RegisterHandleNotify();
  int OnBindSubcontrols(XUIMessage*);
  int OnReleaseHandles(XUIMessage*);
  int OnStepIndex(XUIMessage*);
  int OnLoadValue(XUIMessage*);
  int OnAllocate(XUIMessage*);
  int OnNodeOp(XUIMessage*);
  int OnInsertChar(XUIMessage*);
  int OnUpdateRange(XUIMessage*);
  int OnGetIndex(XUIMessage*);
  int OnSetText(XUIMessage*);
  int OnInitRanges(XUIMessage*);
  int OnTimeline(XUIMessage*);
  int OnNotify(XUIMessage*);
  int OnSetRange(XUIMessage*);
  int OnOffsetStep(XUIMessage*);
  int OnMarkLocked(XUIMessage*);
  int OnInitFromParent(XUIMessage*);
  int OnGetSourceText(XUIMessage*);
  int OnSetSourceText(XUIMessage*);
  int OnCopyValue(XUIMessage*);
  int OnResetPosition(XUIMessage*);
  int OnGetValue(XUIMessage*);
  int OnSetActive(XUIMessage*);
  int OnGetSize(XUIMessage*);
  int OnPropertyGet(XUIMessage*);
  int DispatchTypeHandler(XUIMessage*);
};

// FUNCTION: 00b9f072
int EditControl::DispatchTypeHandler(XUIMessage* msg) {
  switch (msg->code) {
    case 0x9: return OnBindSubcontrols(msg);
    case 0xa: return OnReleaseHandles(msg);
    case 0xd: {
      RegisterHandleNotify();
      void** data = static_cast<void**>(msg->data);
      if (!*data || !Xui_IsInstance(*data, g_class)) {
        void* ancestor = Node_FindAncestorValue(handle);
        if (ancestor) {
          void* context = g_getContext(ancestor);
          if (context) {
            g_setContextFlag(context, 0);
            g_bindContext(field104, context);
          }
        }
      }
      break;
    }
    case 0xe: return OnStepIndex(msg);
    case 0x10: return OnLoadValue(msg);
    case 0x13: return OnAllocate(msg);
    case 0x24: return OnNodeOp(msg);
    case 0x25: return 0;
    case 0x26: return OnInsertChar(msg);
    case 0x27: return OnUpdateRange(msg);
    case 0x2c: return OnGetIndex(msg);
    case 0x2d: return OnSetText(msg);
    case 0x2e: return OnInitRanges(msg);
    case 0x30: return OnTimeline(msg);
    case 0x31: return OnNotify(msg);
    case 0x33: return OnSetRange(msg);
    case 0x34: return OnOffsetStep(msg);
    case 0x35: return OnMarkLocked(msg);
    case 0x7d6: return OnInitFromParent(msg);
    case 0x7df: return OnGetSourceText(msg);
    case 0x7e0: return OnSetSourceText(msg);
    case 0x7ea: return OnCopyValue(msg);
    case 0x7eb: return OnResetPosition(msg);
    case 0x7ed: return OnGetValue(msg);
    case 0x7ee: return OnSetActive(msg);
    case 0x7ef: return OnGetSize(msg);
    case 0x801: return OnPropertyGet(msg);
  }
  return 0;
}
