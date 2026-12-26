// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a check box: sets and tells the check mark, changes it when pressed and picks the visual state.
// NAME: XuiCheckbox_OnMessage
struct XUIMessage {
  unsigned cbSize;
  unsigned dwMessage;
  int bHandled;
  unsigned flags;
  void* pvData;
};

int __stdcall Ctl_DispatchNormalCheck(void* hObj, void* data);
void* __stdcall Xui_GetOuter(void* hObj);
int __stdcall Resource_GetValueAfterZeroInit7F7(void* h);
int __stdcall Resource_InvokeChainInitEmpty(void* h);
int __stdcall Wrap_EnsureLoadedAndSet(void* hObj, XUIMessage* msg);
int __stdcall Node_HasValue(unsigned char c);
int __stdcall Xui_HandleControlEvent(void* h, XUIMessage* msg, unsigned v);

struct Prop {
  unsigned flags;
  unsigned f4;
  int Apply(void* hObj, XUIMessage* msg);
  __forceinline int IsChecked() const { return (flags & 2) == 2; }
};

// FUNCTION: 00b907ff
int Prop::Apply(void* hObj, XUIMessage* msg) {
  switch (msg->dwMessage) {
  case 0x7d6:
    msg->bHandled = 1;
    Ctl_DispatchNormalCheck(hObj, msg->pvData);
    break;
  case 0x7d1: {
    msg->bHandled = 1;
    int* p = (int*)msg->pvData;
    if (Resource_GetValueAfterZeroInit7F7(Xui_GetOuter(hObj)) == 0) {
      unsigned v = flags;
      int cur = IsChecked();
      if (cur) {
        if (*p != 0) return 0;
      } else {
        if (*p == 0) return 0;
      }
      if (cur) v &= ~2u; else v |= 2;
      flags = v;
      Resource_InvokeChainInitEmpty(Xui_GetOuter(hObj));
    } else if (*p != 0) {
      flags |= 2;
    } else {
      flags &= ~2u;
    }
    break;
  }
  case 2000:
    msg->bHandled = 1;
    *(int*)msg->pvData = IsChecked();
    break;
  case 0x30:
    return Wrap_EnsureLoadedAndSet(hObj, msg);
  case 0x24:
    if (Node_HasValue(((unsigned char*)msg->pvData)[0xc]) != 0) {
      msg->bHandled = 1;
    } else {
      Xui_HandleControlEvent(Xui_GetOuter(hObj), msg, f4);
    }
    break;
  }
  return 0;
}
