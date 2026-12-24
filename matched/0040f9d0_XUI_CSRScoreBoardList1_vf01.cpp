// STATUS: MATCH
// DOES: [Scoreboard] Passes each menu message for the first list of the scoreboard on to the function that handles it.
// NAME: XUI::CSRScoreBoardList1::HandleMessage
// CSRScoreBoardList1::vf01: XUI message map (XUI_BEGIN_MSG_MAP ... XUI_END_MSG_MAP) dispatching to virtual handlers.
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
struct XUIGetSource {
  int iItem;
};

struct CSRScoreBoardList1 {
  virtual void v0();
  virtual HRESULT DispatchMessage(XUIMessage* pMessage);
  virtual HRESULT H2(void* p, BOOL& bHandled);
  virtual HRESULT H3(void* src, void* data, BOOL& bHandled);
  virtual HRESULT H4(void* p, BOOL& bHandled);
  virtual HRESULT H5(void* p, BOOL& bHandled);
  virtual HRESULT H6(XUIGetSource* p, BOOL& bHandled);
};

// FUNCTION: 0040f9d0
HRESULT CSRScoreBoardList1::DispatchMessage(XUIMessage* pMessage) {
  if (pMessage->dwMessage == 0x13) { void* pData = pMessage->pvData; return H2(pData, pMessage->bHandled); }
  if (pMessage->dwMessage == 0x7df) { void* pData = pMessage->pvData; return H4(pData, pMessage->bHandled); }
  if (pMessage->dwMessage == 0x7e1) { void* pData = pMessage->pvData; return H5(pData, pMessage->bHandled); }
  if (pMessage->dwMessage == 0x7dc) { XUIGetSource* pData = (XUIGetSource*)pMessage->pvData; if (pData->iItem == 0) return H6(pData, pMessage->bHandled); }
  if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == 1) {
    XUINotify* pNotify = (XUINotify*)pMessage->pvData; return H3(pNotify->hObjSource, pNotify->pvData, pMessage->bHandled); }
  return 0;
}
