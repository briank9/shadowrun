// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets the value of a slider from the mouse position, rounded to its step.
// NAME: XuiSlider_SetFromMouse
struct D3DXMATRIX { float m[16]; };
struct D3DXVECTOR3 { float x, y, z; };
D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* out, float* det, const D3DXMATRIX* m);
D3DXVECTOR3* __stdcall D3DXVec3TransformCoord(D3DXVECTOR3* out, const D3DXVECTOR3* v, const D3DXMATRIX* m);
int __stdcall Xui_GetFloatPair(int h, float* px, float* py);
unsigned __stdcall Check_ValidateAndDispatch(unsigned h, D3DXMATRIX* v);

struct MouseMsg { int pad[3]; int x; int y; };

struct Slider {
  int pad_0;
  int h;        // +4
  int pad_8[2];
  int minv;     // +0x10
  int maxv;     // +0x14
  int pad_18;
  int step;     // +0x1c
  int pad_20[10];
  unsigned flags; // +0x48
  void SetValueClamped(int v);
  void OnMouse(MouseMsg* p);
};

// FUNCTION: 00ba2262
void Slider::OnMouse(MouseMsg* p)
{
  if (h != 0) {
    float f;
    {
      float w, hh;
      Xui_GetFloatPair(h, &w, &hh);
      D3DXMATRIX m;
      Check_ValidateAndDispatch(h, &m);
      D3DXMatrixInverse(&m, 0, &m);
      D3DXVECTOR3 v;
      v.x = (float)p->x;
      v.y = (float)p->y;
      v.z = 0.0f;
      D3DXVec3TransformCoord(&v, &v, &m);
      if (flags & 1)
        f = v.y / hh;
      else
        f = v.x / w;
    }
    if (step != 0) {
      int range = maxv - minv;
      SetValueClamped(((int)((float)range * f) + minv) / step * step);
    }
  }
}
