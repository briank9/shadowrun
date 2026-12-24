// STATUS: MATCH
// DOES: [Menus] Passes each menu message for the list of preferred match types on to the function that handles it.
// NAME: CGameTypeListPref::HandleMessage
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

struct CGameTypeListPref {
  virtual void v0();
  virtual HRESULT DispatchMessage(XUIMessage* pMessage);
  virtual HRESULT V2(void* p, BOOL& bHandled);
  virtual HRESULT V3(void* src, void* data, BOOL& bHandled);
  HRESULT H13(void* p, BOOL& bHandled);
  HRESULT H7df(void* p, BOOL& bHandled);
  HRESULT H7dc0(int* p, BOOL& bHandled);
  HRESULT N1(void* src, void* data, BOOL& bHandled);
  HRESULT H7e4(void* p, BOOL& bHandled);
  HRESULT H7e3(void* p, BOOL& bHandled);
  HRESULT N6(void* src, void* data, BOOL& bHandled);
  HRESULT H7dc2(int* p, BOOL& bHandled);
};

#define ON_MSG(id, F) if (pMessage->dwMessage == id) { void* pData = pMessage->pvData; return F(pData, pMessage->bHandled); }
#define ON_NOTIFY(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { XUINotify* pNotify = (XUINotify*)pMessage->pvData; void* pData = pNotify->pvData; return F(pNotify->hObjSource, pData, pMessage->bHandled); }
#define ON_NOTIFY2(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { \
    XUINotify* pNotify = (XUINotify*)pMessage->pvData; return F(pNotify->hObjSource, pNotify->pvData, pMessage->bHandled); }
#define ON_SUB(code, F) if (pMessage->dwMessage == 0x7dc && *(int*)pMessage->pvData == code) { \
    int* pData = (int*)pMessage->pvData; return F(pData, pMessage->bHandled); }

// FUNCTION: 0040d170
HRESULT CGameTypeListPref::DispatchMessage(XUIMessage* pMessage) {
  ON_MSG(0x13, H13)
  ON_MSG(0x7df, H7df)
  ON_SUB(0, H7dc0)
  ON_NOTIFY2(1, N1)
  ON_MSG(0x7e4, H7e4)
  ON_MSG(0x7e3, H7e3)
  ON_NOTIFY(6, N6)
  ON_SUB(2, H7dc2)
  ON_NOTIFY(4, V3)
  ON_MSG(0xb, V2)
  return 0;
}
