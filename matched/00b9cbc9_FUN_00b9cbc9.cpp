// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
typedef void* HXUIOBJ;
typedef long HRESULT;

HXUIOBJ __stdcall Node_FindAncestorValue(HXUIOBJ h);   // 0xb85b7a

struct XUIMessage {
  unsigned cbSize;
  unsigned dwMessage;
  int bHandled;
  int pad_c;
  void* pvData;
};

struct TextData {
  int f0;
  int type;
  int f8;
  const wchar_t* szText;   // +0xc
  int f10;
  int bBuild;              // +0x14
  float fWidth;            // +0x18
  int f1c;
  int nRuns;               // +0x20
  void* pRuns;             // +0x24
};

struct Run { int a, b, c, d; };
struct Src { int a, b; };

struct TextBuf {
  HRESULT ConvertLf(const wchar_t** out);   // 0xb9b87d
  HRESULT GetValue(wchar_t** out);          // 0xb9b9b6
};

struct EditCtl {
  HXUIOBJ m_hObj;          // +0x0
  TextBuf m_buf;           // +0x4
  int pad_8[(0x4c - 0x8) / 4];
  float m_scale;           // +0x4c
  int pad_50[(0x68 - 0x50) / 4];
  int m_off;               // +0x68
  int m_dirtyA;            // +0x6c
  int m_dirtyB;            // +0x70
  int pad_74[(0x84 - 0x74) / 4];
  int m_n;                 // +0x84
  int pad_88[(0xa4 - 0x88) / 4];
  int m_cntA;              // +0xa4
  Run* m_runsA;            // +0xa8
  int pad_ac[(0xbc - 0xac) / 4];
  int m_multi;             // +0xbc
  int pad_c0[(0xcc - 0xc0) / 4];
  int m_cntC;              // +0xcc
  Run* m_runsB;            // +0xd0
  int m_cntB;              // +0xd4
  int pad_d8;
  Src* m_src;              // +0xdc
  int pad_e0[(0xf4 - 0xe0) / 4];
  wchar_t m_name[1];       // +0xf4

  int GetEntry(int i);              // 0xb9b645
  int GetSizeByKind(int kind);      // 0xb9ca9f
  void SetLocale(HXUIOBJ h);        // 0xb9c020
  HRESULT OnGetSourceText(XUIMessage* pMsg);
};

// FUNCTION: 00b9cbc9
HRESULT EditCtl::OnGetSourceText(XUIMessage* pMsg)
{
  int i;
  TextData* d = (TextData*)pMsg->pvData;
  if (d->f0 != 0)
    return 0x80300021;
  if (d->type == 1) {
    pMsg->bHandled = 1;
    wchar_t* name = m_name;
    if (*name == 0)
      SetLocale(Node_FindAncestorValue(m_hObj));
    d->szText = name;
    return 0;
  }
  if (d->type != 0)
    return 0x80300022;
  pMsg->bHandled = 1;
  if (d->bBuild == 0)
    return m_buf.ConvertLf(&d->szText);
  {
    wchar_t* s;
    HRESULT hr = m_buf.GetValue(&s);
    if (hr < 0)
      return hr;
    d->szText = s + m_off;
  }
  if (m_dirtyA) {
    for (i = 0; i < m_cntA; i++) {
      m_runsA[i].a -= m_off;
      m_runsA[i].b -= m_off;
    }
    m_dirtyA = 0;
  }
  if (m_dirtyB) {
    for (i = 0; i < m_cntB; i++) {
      m_runsB[i].a -= m_off;
      m_runsB[i].b -= m_off;
    }
    m_dirtyB = 0;
  }
  if (m_multi) {
    if (m_cntC > 0) {
      for (int j = 0; j < m_cntC; j++) {
        int o = j * 8;  // byte offset of source entry j
        m_runsB[j].d = GetEntry(*(int*)(o + (char*)m_src));
        Src* q = (Src*)((char*)m_src + o);
        Run* r = &m_runsB[j];
        r->c = GetSizeByKind(q->b);
      }
      d->nRuns = m_cntC;
      d->pRuns = m_runsB;
    }
  } else {
    if (m_cntA > 0) {
      m_runsA->c = GetSizeByKind(1);
      m_runsA->d = GetEntry(0);
      d->nRuns = m_cntA;
      d->pRuns = m_runsA;
    }
  }
  d->fWidth = (float)m_n * m_scale;
  return 0;
}
// DOES: [UI] Answers an edit control's "get source text" message: hands out the text or locale name, moves the style runs by the scroll offset and fills in the run list and width.
