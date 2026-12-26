// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Creates a font of the built-in font engine from a typeface, a size in points and style marks; virtual function 0C in the vtable 00ff38c0.
// NAME: XuiBuiltinFontRenderer_CreateFont
// thiscall (ret 0x14): allocate a zeroed 0x34-byte node, load it at size*scale/72, push it on the list at +0x1c,
// then run the list update; on failure unlink + release, free and return the HRESULT.
#include <string.h>
#pragma intrinsic(memset)

void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700
void __stdcall SafeFree_Object(void* p);                 // 0x427720

struct Node {
  Node* next;
  int pad[12];
  int Load(int src, float size, int flags);   // 0xbafc34
  void Release();                             // 0xbaf62f
};

struct Owner {
  int pad_0;
  char ready;        // +0x04
  float m_size;      // +0x08
  int pad_c[4];
  Node* m_head;      // +0x1c
  int Update();      // 0xbafbdb
  int AllocScaledNode(int src, float scale, unsigned char opts, int unused, Node** out);
};

// FUNCTION: 00bb003b
int Owner::AllocScaledNode(int src, float scale, unsigned char opts, int unused, Node** out)
{
  int hr;
  if (!ready)
    return 0x8000ffff;
  Node* n = (Node*)Mem_AllocWithFloatConst(0x34);
  if (n != 0)
    memset(n, 0, 0x34);
  else
    n = 0;
  if (n == 0)
    return 0x8007000e;
  scale = m_size * scale / 72.0;
  int f = 0;
  if (opts & 2)
    f = 1;
  if (opts & 4)
    f |= 2;
  hr = n->Load(src, scale, f);
  if (hr < 0)
    goto fail;
  n->next = m_head;
  m_head = n;
  hr = Update();
  if (hr < 0) {
    m_head = m_head->next;
    n->Release();
fail:
    SafeFree_Object(n);
    return hr;
  }
  *out = n;
  return 0;
}
