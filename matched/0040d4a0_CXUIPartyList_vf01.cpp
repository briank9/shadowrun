// STATUS: MATCH
// DOES: [Menus] Passes each menu message for the list of party members on to the function that handles it.
// NAME: CXUIPartyList::HandleMessage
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

struct CXUIPartyList {
  virtual void v0();
  virtual HRESULT DispatchMessage(XUIMessage* pMessage);
  virtual HRESULT V2(void* p, BOOL& bHandled);
  virtual HRESULT V3(void* src, void* data, BOOL& bHandled);
  HRESULT H2(void* p, BOOL& bHandled);
  HRESULT H3(void* src, void* data, BOOL& bHandled);
  HRESULT H4(void* p, BOOL& bHandled);
  HRESULT H5(void* p, BOOL& bHandled);
  HRESULT H6(int* p, BOOL& bHandled);
  HRESULT H7(void* p, BOOL& bHandled);
};

#define ON_MSG(id, F) if (pMessage->dwMessage == id) { void* pData = pMessage->pvData; return F(pData, pMessage->bHandled); }
#define ON_NOTIFY(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { XUINotify* pNotify = (XUINotify*)pMessage->pvData; void* pData = pNotify->pvData; return F(pNotify->hObjSource, pData, pMessage->bHandled); }
#define ON_NOTIFY2(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { \
    XUINotify* pNotify = (XUINotify*)pMessage->pvData; return F(pNotify->hObjSource, pNotify->pvData, pMessage->bHandled); }

// FUNCTION: 0040d4a0
HRESULT CXUIPartyList::DispatchMessage(XUIMessage* pMessage) {
  ON_MSG(0x13, H2)
  ON_MSG(0x7df, H4)
  if (pMessage->dwMessage == 0x7dc && *(int*)pMessage->pvData == 0) {
    int* pData = (int*)pMessage->pvData;
    return H6(pData, pMessage->bHandled);
  }
  ON_MSG(0x7e8, H5)
  ON_MSG(0x7e9, H7)
  ON_NOTIFY(4, V3)
  ON_NOTIFY2(1, H3)
  return 0;
}
