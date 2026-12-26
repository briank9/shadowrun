// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Calls the function that was registered for a special character so that it hands out its picture and size.
// NAME: XuiCustomGlyphs_Load
// Find a handler entry by 16-bit id and call it (XUI-style property dispatch).
typedef long HRESULT;
typedef HRESULT (__stdcall *Handler)(void* obj, unsigned short id, void* ctx, wchar_t* name, wchar_t* type,
                                    void* a5, int* flags, float* v);
struct Entry { unsigned short id; Handler fn; void* ctx; };

struct Table {
  Entry* m_data;
  int m_count;
  HRESULT DispatchById(void* obj, unsigned short id, wchar_t* name, wchar_t* type, void* a5, int* flags, float* v);
};

// FUNCTION: 00ba75bf
HRESULT Table::DispatchById(void* obj, unsigned short id, wchar_t* name, wchar_t* type, void* a5, int* flags, float* v) {
  HRESULT hr = 0;
  *name = 0;
  *type = 0;
  v[0] = 0.0f;
  v[1] = 0.0f;
  *flags = 0;
  v[2] = 0.0f;
  v[3] = 0.0f;
  for (int i = 0; i < m_count; i++) {
    if (m_data[i].id == id) {
      if (m_data[i].fn) {
        hr = m_data[i].fn(obj, id, m_data[i].ctx, name, type, a5, flags, v);
        if (*type == 0) hr = 0x80070057;
      } else {
        hr = 0x80004005;
      }
      break;
    }
  }
  return hr;
}
