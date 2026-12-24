// STATUS: MATCH twin of 0040c8f0
// DOES: [Menus] Passes each menu message for the list of preferred maps on to the function that handles it.
// NAME: CMapListPref::HandleMessage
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

struct XUISelData { void* p; bool b; };

struct CMapListPref {
  virtual void v0();
  virtual HRESULT DispatchMessage(XUIMessage* pMessage);
  virtual HRESULT V2(void* p, BOOL& bHandled);
  virtual HRESULT V3(void* src, void* data, BOOL& bHandled);
  HRESULT H2(void* p, BOOL& bHandled);
  HRESULT H3(void* src, void* data, BOOL& bHandled);
  HRESULT H4(void* p, BOOL& bHandled);
  HRESULT H5(void* p, BOOL& bHandled);
  HRESULT H6(int* p, BOOL& bHandled);
  HRESULT H7(void* p, bool b, BOOL& bHandled);
};

#define ON_MSG(id, F) if (pMessage->dwMessage == id) { void* pData = pMessage->pvData; return F(pData, pMessage->bHandled); }
#define ON_NOTIFY(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { XUINotify* pNotify = (XUINotify*)pMessage->pvData; void* pData = pNotify->pvData; return F(pNotify->hObjSource, pData, pMessage->bHandled); }
#define ON_NOTIFY2(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { \
    XUINotify* pNotify = (XUINotify*)pMessage->pvData; return F(pNotify->hObjSource, pNotify->pvData, pMessage->bHandled); }

// FUNCTION: 0040d050
HRESULT CMapListPref::DispatchMessage(XUIMessage* pMessage) {
  ON_MSG(0x13, H2)
  ON_MSG(0x7df, H4)
  if (pMessage->dwMessage == 0x7dc && *(int*)pMessage->pvData == 0) {
    int* pData = (int*)pMessage->pvData;
    return H6(pData, pMessage->bHandled);
  }
  ON_NOTIFY2(1, H3)
  ON_NOTIFY(4, V3)
  ON_MSG(0xb, V2)
  if (pMessage->dwMessage == 0x8000000) {
    XUISelData* pData = (XUISelData*)pMessage->pvData;
    return H7(pData->p, pData->b, pMessage->bHandled);
  }
  return 0;
}
