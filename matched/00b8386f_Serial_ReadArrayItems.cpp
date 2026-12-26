// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Fills one animated part of a timeline from a loaded file: finds the properties it moves and builds the list of keys, or shares the one built before.
// NAME: XuiTimeline_LoadTrack
// XUI timeline load: resolve the animated property paths, then build the keyframe table (or share a cached one).
struct D3DXVECTOR2 {
  float x, y;
  D3DXVECTOR2() {}
  D3DXVECTOR2(float fx, float fy) { x = fx; y = fy; }
};
struct D3DXMATRIX { float m[4][4]; };
D3DXMATRIX* __stdcall D3DXMatrixRotationZ(D3DXMATRIX* pOut, float Angle);
D3DXVECTOR2* __stdcall D3DXVec2TransformCoord(D3DXVECTOR2* pOut, const D3DXVECTOR2* pV, const D3DXMATRIX* pM);

static __declspec(noinline) void __stdcall ComputeRotationOffsets(int a, int b, int c, D3DXVECTOR2* pA, D3DXVECTOR2* pB)
{
  D3DXMATRIX m;
  float s = c / 100.0;
  D3DXVECTOR2 v1(s, 0.0f);
  D3DXVECTOR2 v2(-s, 0.0f);
  D3DXMatrixRotationZ(&m, (1.0 - a / 100.0) * 0.78539816339744830962);
  D3DXVec2TransformCoord(&v1, &v1, &m);
  D3DXMatrixRotationZ(&m, (b / 100.0 - 1.0) * -0.78539816339744830962);
  D3DXVec2TransformCoord(&v2, &v2, &m);
  v2.x += 1.0f;
  v2.y += 1.0f;
  *pA = D3DXVECTOR2(v1.x, v1.y);
  *pB = D3DXVECTOR2(v2.x, v2.y);
}

struct XUIValue { int type; int v[4]; };
void __stdcall Variant_ZeroTypeAndValue(XUIValue* v);                // 0xb85c4f
void __stdcall Variant_Clear(XUIValue* v);                           // 0xb86215
int __stdcall Variant_SetByKind(XUIValue* dst, const XUIValue* src); // 0xb85eb9
struct CVariant : XUIValue {
  CVariant() { Variant_ZeroTypeAndValue(this); }
  ~CVariant() { Variant_Clear(this); }
};

struct IResolver {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual long Resolve(int id, int index, XUIValue* out);
};
struct RootResolver : IResolver {
  int hObj;
  RootResolver(int h) : hObj(h) {}
  virtual long Resolve(int id, int index, XUIValue* out);
};

struct PathItem { unsigned char flags; char pad[3]; int id; };
struct PropPath { int a; int count; PathItem** items; };
struct SrcKey { int time; unsigned char flags; char e0, e1, e2; int pad8; XUIValue* values; };
struct TimelineData {
  char pad_0[8];
  int nProps;          // +0x08
  PropPath* paths;     // +0x0c
  int* propIds;        // +0x10
  int nKeys;           // +0x14
  SrcKey* keys;        // +0x18
  void* shared;        // +0x1c
};
struct KeyFrame { int time; int interp; D3DXVECTOR2 a; D3DXVECTOR2 b; int pad; };
void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700
struct TLProp {
  IResolver* obj; PathItem* item; int id;
  static __forceinline void* operator new[](unsigned size) { return Mem_AllocWithFloatConst(size); }
};
struct Timeline {
  char pad_0[0x18];
  int hObj;            // +0x18
  char pad_1c[0x18];
  int nProps;          // +0x34
  TLProp* props;       // +0x38
};

KeyFrame* __stdcall Table_AllocGridRecords(int nKeys, int nProps, XUIValue** values);  // 0xb9a6c7
void __stdcall Array_FreeGrid(void* p, int b, int a);                                  // 0xb9a63d
void __stdcall Obj_SetRefAndSlot(Timeline* tl, void* keys, int nKeys, int share, int p5);  // 0xb7e197

// FUNCTION: 00b8386f
long __stdcall Serial_ReadArrayItems(int hObj, TimelineData* src, Timeline* tl, int share, int p5)
{
  tl->hObj = hObj;
  int nProps = src->nProps;
  tl->props = new TLProp[nProps];
  if (tl->props == 0)
    return 0x8007000e;
  tl->nProps = nProps;
  for (int i = 0; i < nProps; i++) {
    if (src->paths[i].count > 1) {
      RootResolver root(hObj);
      IResolver* cur = &root;
      PathItem* last = 0;
      for (int j = 0; j < src->paths[i].count; j++) {
        CVariant v;
        long hr = cur->Resolve(src->paths[i].items[j]->id, 0, &v);
        if (hr < 0)
          return hr;
        PathItem* it = src->paths[i].items[j];
        if (it->flags & 8)
          return 0x80070057;
        last = it;
        if (j != src->paths[i].count - 1)
          cur = (IResolver*)v.v[0];
      }
      tl->props[i].obj = cur;
      tl->props[i].item = last;
      tl->props[i].id = src->propIds[i];
    } else if (src->paths[i].count == 1) {
      tl->props[i].obj = 0;
      tl->props[i].item = src->paths[i].items[0];
      tl->props[i].id = src->propIds[i];
    }
  }
  if (share && src->shared) {
    Obj_SetRefAndSlot(tl, src->shared, src->nKeys, 1, p5);
    return 0;
  }
  int nKeys = src->nKeys;
  XUIValue* vals;
  KeyFrame* kf = Table_AllocGridRecords(nKeys, nProps, &vals);
  if (kf == 0)
    return 0x8007000e;
  for (int k = 0; k < nKeys; k++) {
    kf[k].time = src->keys[k].time;
    unsigned char f = src->keys[k].flags;
    if (f & 2)
      kf[k].interp = 1;
    else if (f & 4)
      kf[k].interp = 2;
    SrcKey* sk = &src->keys[k];
    ComputeRotationOffsets(sk->e0, sk->e1, sk->e2, &kf[k].a, &kf[k].b);
    for (int m = 0; m < nProps; m++) {
      long hr = Variant_SetByKind(vals, &src->keys[k].values[m]);
      if (hr < 0) {
        Array_FreeGrid(kf, nKeys, nProps);
        return hr;
      }
      vals++;
    }
  }
  Obj_SetRefAndSlot(tl, kf, nKeys, share, p5);
  if (share)
    src->shared = kf;
  return 0;
}
