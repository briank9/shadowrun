// STATUS: MATCH twin of 00409ff0
// DOES: [Menus] Passes each menu message for the private match page for a local network on to the function that handles it.
// NAME: CPrivateMatchSysLink::HandleMessage
// CPrivateMatchSysLink::vf01: XUI message map (XUI_BEGIN_MSG_MAP ... XUI_END_MSG_MAP) chaining to the base lobby.
typedef long HRESULT;
typedef int BOOL;
struct XUIMessage {
  unsigned cbSize;                                     // +0x00
  unsigned dwMessage;                                  // +0x04
  BOOL bHandled;                                       // +0x08
  unsigned cbData;                                     // +0x0c
  void* pvData;                                        // +0x10
};
struct XUINotify {
  unsigned dwNotify;                                   // +0x00
  void* hObjSource;                                    // +0x04
  void* hObjDest;                                      // +0x08
  void* pvData;                                        // +0x0c
};

struct CSRBaseLobby {
  virtual void v0();
  virtual HRESULT DispatchMessage(XUIMessage* pMessage);
};

struct CPrivateMatchSysLink : CSRBaseLobby {
  virtual HRESULT DispatchMessage(XUIMessage* pMessage);
  virtual HRESULT H2(void* p, BOOL& bHandled);
  virtual HRESULT H3(void* src, void* data, BOOL& bHandled);
  virtual HRESULT H4(void* src, void* data, BOOL& bHandled);
  virtual HRESULT H5(void* src, void* data, BOOL& bHandled);
  virtual HRESULT H6(int v, BOOL& bHandled);
  virtual HRESULT H7(void* p, BOOL& bHandled);
  virtual HRESULT H8(void* p, BOOL& bHandled);
  virtual HRESULT H9(void* p, BOOL& bHandled);
  virtual HRESULT H10(void* src, void* data, BOOL& bHandled);
  virtual HRESULT H11(void* src, void* data, BOOL& bHandled);
  virtual HRESULT H12(void* p, BOOL& bHandled);
  virtual HRESULT H13(void* p, BOOL& bHandled);
  virtual HRESULT H14(void* p, BOOL& bHandled);
  virtual HRESULT H15(int v, BOOL& bHandled);
  virtual HRESULT H16(XUIMessage* pMessage);
};

#define ON_MSG(id, F) if (pMessage->dwMessage == id) { void* pData = pMessage->pvData; return F(pData, pMessage->bHandled); }
#define ON_MSG_V(id, F) if (pMessage->dwMessage == id) { int* pData = (int*)pMessage->pvData; return F(*pData, pMessage->bHandled); }
#define ON_NOTIFY(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { \
    XUINotify* pNotify = (XUINotify*)pMessage->pvData; void* pData = pNotify->pvData; return F(pNotify->hObjSource, pData, pMessage->bHandled); }
#define ON_NOTIFY2(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { \
    XUINotify* pNotify = (XUINotify*)pMessage->pvData; return F(pNotify->hObjSource, pNotify->pvData, pMessage->bHandled); }
#define ON_RAW(id, F) if (pMessage->dwMessage == id) { return F(pMessage); }

// FUNCTION: 004162e0
HRESULT CPrivateMatchSysLink::DispatchMessage(XUIMessage* pMessage) {
  ON_MSG(0x13, H2)
  ON_NOTIFY(2, H4)
  ON_NOTIFY(3, H5)
  ON_MSG_V(0x1a, H6)
  ON_MSG(0, H7)
  ON_MSG(0x27, H8)
  ON_MSG(0x7e6, H9)
  ON_NOTIFY(4, H10)
  ON_NOTIFY(0xb, H11)
  ON_NOTIFY2(1, H3)
  ON_MSG(0x7ec, H12)
  ON_MSG(0x1e, H13)
  ON_MSG(0xb, H14)
  ON_MSG_V(0xf, H15)
  ON_RAW(0x802, H16)
  return CSRBaseLobby::DispatchMessage(pMessage);
}
