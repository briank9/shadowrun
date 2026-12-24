// STATUS: MATCH
// DOES: [Menus] Passes each menu message for the second team list of the lobby on to the function that handles it.
// NAME: CTeam3ColumnList2::HandleMessage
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

struct CTeamListBase {
  virtual void v0();
  virtual HRESULT DispatchMessage(XUIMessage* pMessage);
};

struct CTeam3ColumnList2 : CTeamListBase {
  virtual HRESULT DispatchMessage(XUIMessage* pMessage);
  virtual HRESULT H2(void* p, BOOL& bHandled);
  virtual HRESULT H3(void* src, void* data, BOOL& bHandled);
  virtual HRESULT H4(void* p, BOOL& bHandled);
  virtual HRESULT H5(void* p, BOOL& bHandled);
  virtual HRESULT H6(int* p, BOOL& bHandled);
};

#define ON_MSG(id, F) if (pMessage->dwMessage == id) { void* pData = pMessage->pvData; return F(pData, pMessage->bHandled); }
#define ON_NOTIFY2(code, F) if (pMessage->dwMessage == 0xe && ((XUINotify*)pMessage->pvData)->dwNotify == code) { \
    XUINotify* pNotify = (XUINotify*)pMessage->pvData; return F(pNotify->hObjSource, pNotify->pvData, pMessage->bHandled); }

// FUNCTION: 00409e90
HRESULT CTeam3ColumnList2::DispatchMessage(XUIMessage* pMessage) {
  ON_MSG(0x13, H2)
  ON_MSG(0x7df, H4)
  ON_MSG(0x7e1, H5)
  if (pMessage->dwMessage == 0x7dc && *(int*)pMessage->pvData == 0) {
    int* pData = (int*)pMessage->pvData;
    return H6(pData, pMessage->bHandled);
  }
  ON_NOTIFY2(1, H3)
  return CTeamListBase::DispatchMessage(pMessage);
}
