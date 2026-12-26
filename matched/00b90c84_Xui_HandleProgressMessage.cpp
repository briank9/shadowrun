// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a progress bar: finds the "ProgressBody" of its visual, refuses the focus and hands out its value as text.
// NAME: XuiProgressBar_OnMessage
struct XUIMessage {
  int cbSize;
  int dwMessage;
  int bHandled;
  int f0c;
  int* pvData;
};
int __stdcall Handle_ResolveTableEntry(int h, void** out);
void __stdcall Resource_InvokeChainForHandle(void* obj, XUIMessage* msg);
int __stdcall Xui_GetChildHandleChecked(int h, int* out);
int __stdcall Xui_FindNamedEntryChecked(int h, const wchar_t* name, int* out);
void __stdcall Class_MarkTreeFlag20Recursive(int h);

struct ProgressC {
  int hObj;
  int hBody;
  int lo;
  int hi;
  int val;
  char buf[0x10];
  void Refresh();
  void ClampAndFormat(int v);
  int OnMessage(XUIMessage* msg);
};

// FUNCTION: 00b90c84
int ProgressC::OnMessage(XUIMessage* msg) {
  switch (msg->dwMessage) {
  case 9: {
    void* obj;
    hBody = 0;
    Handle_ResolveTableEntry(hObj, &obj);
    if (obj) {
      Resource_InvokeChainForHandle(obj, msg);
      int child = 0;
      msg->bHandled = 1;
      Xui_GetChildHandleChecked(hObj, &child);
      if (child) {
        Xui_FindNamedEntryChecked(child, L"ProgressBody", &hBody);
        Class_MarkTreeFlag20Recursive(hBody);
        Refresh();
      }
    }
    break;
  }
  case 0xb:
    msg->bHandled = 1;
    *msg->pvData = 0;
    break;
  case 0x13:
    ClampAndFormat(val);
    break;
  case 0x7d6:
    msg->bHandled = 1;
    Refresh();
    break;
  case 0x7df: {
    int* d = msg->pvData;
    if (d[0] == 0 && d[1] == 1) {
      d[3] = (int)buf;
      msg->bHandled = 1;
    }
    break;
  }
  }
  return 0;
}
