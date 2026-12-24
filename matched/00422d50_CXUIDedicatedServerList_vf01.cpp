// STATUS: MATCH
// DOES: [Menus] Passes each menu message for the list of dedicated servers on to the function that handles it.
// NAME: CXUIDedicatedServerList::HandleMessage
typedef long HRESULT;
typedef int BOOL;
struct XUIMessage {
  unsigned cbSize;
  unsigned dwMessage;
  BOOL bHandled;
  unsigned cbData;
  void* pvData;
};
struct XUINotify {
  unsigned dwNotify;
  void* hObjSource;
  void* hObjDest;
  void* pvData;
};

struct CXUIDedicatedServerList {
  virtual void v0();
  virtual HRESULT DispatchMessage(XUIMessage* pMessage);
  HRESULT OnInit(void* p, BOOL& bHandled);
  HRESULT OnGetSourceText(void* p, BOOL& bHandled);
  HRESULT OnGetSourceImage(void* p, BOOL& bHandled);
  HRESULT OnGetItemCount(int* p, BOOL& bHandled);
  HRESULT OnNotifyPress(void* src, void* data, BOOL& bHandled);
  HRESULT OnNotifySelChanged(void* src, void* data, BOOL& bHandled);
  HRESULT OnKeyDown(void* p, BOOL& bHandled);
};

#define ON_MSG(id, F) if (pMessage->dwMessage == id) { void* pData = pMessage->pvData; return F(pData, pMessage->bHandled); }
#define ON_NOTIFY(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { XUINotify* pNotify = (XUINotify*)pMessage->pvData; void* pData = pNotify->pvData; return F(pNotify->hObjSource, pData, pMessage->bHandled); }
#define ON_NOTIFY2(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { \
    XUINotify* pNotify = (XUINotify*)pMessage->pvData; return F(pNotify->hObjSource, pNotify->pvData, pMessage->bHandled); }

// FUNCTION: 00422d50
HRESULT CXUIDedicatedServerList::DispatchMessage(XUIMessage* pMessage) {
  ON_MSG(0x13, OnInit)
  ON_MSG(0x7df, OnGetSourceText)
  ON_MSG(0x7e1, OnGetSourceImage)
  if (pMessage->dwMessage == 0x7dc && *(int*)pMessage->pvData == 0) {
    int* pData = (int*)pMessage->pvData;
    return OnGetItemCount(pData, pMessage->bHandled);
  }
  ON_NOTIFY(4, OnNotifyPress)
  ON_NOTIFY2(1, OnNotifySelChanged)
  ON_MSG(0x27, OnKeyDown)
  return 0;
}
