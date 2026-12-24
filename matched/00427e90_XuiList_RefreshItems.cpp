// STATUS: MATCH
// DOES: [Menus] Tells the parts of a spinner whether the mouse is over it.
// NAME: CXUIBaseSpinner::ForwardHover
typedef void* HXUIOBJ;
typedef void* HXUICLASS;
long __stdcall XuiElementGetChildById(HXUIOBJ h, const wchar_t* id, HXUIOBJ* out); // 0xb813d2
long __stdcall XuiSendMessage(HXUIOBJ h, void* msg);                // 0xb7adf4
long __stdcall XuiElementGetFirstChild(HXUIOBJ h, HXUIOBJ* out);   // 0xb81065
HXUICLASS __stdcall XuiFindClass(const wchar_t* name);            // 0xb7acff
HXUICLASS __stdcall XuiGetObjectClass(HXUIOBJ h);                 // 0xb755d5
int __stdcall XuiClassDerivesFrom(HXUICLASS a, HXUICLASS b);       // 0xb77ca5
long __stdcall XuiObjectGetUserData(HXUIOBJ h, void** out);        // 0xb75505

struct Scene { void Refresh(HXUIOBJ h); };                         // 0x427cc0
struct Msg { int pad[4]; int* p10; };

struct XuiList {
  void* vt;
  HXUIOBJ m_hObj;
  HXUIOBJ m_hTarget;
  bool m_busy;
  bool m_flag;
  long RefreshItems(Msg* m);
};

// FUNCTION: 00427e90
long XuiList::RefreshItems(Msg* m)
{
  m_flag = *m->p10 != 0;
  if (!m_busy) {
    m_busy = true;
    if (!m_hTarget)
      return 0;
    HXUIOBJ item = 0;
    XuiElementGetChildById(m_hObj, L"ListItem", &item);
    if (item)
      XuiSendMessage(item, m);
    m_busy = false;
  }
  if (m_flag) {
    HXUIOBJ child = 0;
    long hr = XuiElementGetFirstChild(m_hObj, &child);
    while (hr == 0 && child) {
      if (XuiClassDerivesFrom(XuiGetObjectClass(child), XuiFindClass(L"XuiScene"))) {
        Scene* scene = 0;
        XuiObjectGetUserData(child, (void**)&scene);
        if (scene) {
          scene->Refresh(m_hObj);
          break;
        }
      }
      hr = XuiElementGetFirstChild(m_hObj, &child);
    }
  }
  return XuiSendMessage(m_hTarget, m);
}
