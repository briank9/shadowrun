// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Creates a menu object with all its children from a loaded description: properties, class exchange by "ClassOverride", numbers of the children and timelines.
// NAME: XuiLoader_CreateObjectTree
struct PropVal { int type; int val; int d[3]; };
void __stdcall Variant_ZeroTypeAndValue(PropVal* v);   // 0xb85c4f
void __stdcall Variant_ResetHandle(PropVal* v);        // 0xb86215

struct Arr { int count; int stride; char data[1]; };
struct Desc {
  int cls;            // 0x0
  Arr* props;         // 0x4
  Arr* children;      // 0x8
  int fc;             // 0xc
  int pad10[4];
  int f20;            // 0x20
};
static inline int Count(Arr* a) { return a == 0 ? 0 : a->count; }
static inline void* Item(Arr* a, int i) { return a->data + a->stride * i; }
struct Res { char pad[0xec]; unsigned flags; };
struct Obj8 { int a, b, idx; };

struct IVisitor {
  virtual int __stdcall v0();
};
struct LoadVisitor : IVisitor {
  int hObj;
  LoadVisitor(int h) : hObj(h) {}
  virtual int __stdcall v0();
};
struct IClassResolver {
  virtual int __stdcall v0();
  virtual int __stdcall Resolve(int cls, int* out);
};
extern IClassResolver* g_classResolver;   // 0x19872a4
extern int g_typeTag;                     // 0x19871c4

void* __stdcall Xui_Alloc(unsigned int n);   // 0x427700
void __stdcall Xui_Free(void* p);             // 0x427720
struct Track {
  static void* operator new(unsigned int, void* p) { return p; }
  Track();                                     // 0xb800b3
  int d[0x14];
};

int __stdcall Xui_CreateObject(int cls, int* out);                 // 0xb7bcff
int __stdcall Xui_FindTagged(int h, int tag);                      // 0xb75b31
int __stdcall Resource_GetByHandle(int r, Res** out);              // 0xb75505
int __stdcall Xui_SerializeNodeTree(IVisitor* v, void* node, int* cls);   // 0xb803d3
int __stdcall Class_LookupFieldIfNonNull(int cls);                 // 0xb7acff
int __stdcall Parse_ReadUintOrZero(int h);                         // 0xb755d5
int __stdcall Tree_HasAncestor(int c, int base);                   // 0xb77ca5
int __stdcall Xui_GetPropertyDword(int h, void* out);              // 0xb813a5
int __stdcall Handle_ResolveToObject(int cls, int h, int* out);    // 0xb7b9cc
int __stdcall Xui_GetPropId(int h, const wchar_t* name, int* out); // 0xb75693
int __stdcall Xui_GetPropValue(int h, int id, int z, PropVal* v);  // 0xb75993
int __stdcall Check_ValidateAndDispatch(int h, int child);         // 0xb81017
Obj8* __stdcall Lookup_ResolveHandleToValue(int h, int tag);       // 0xb80311
int __stdcall Xui_CloneStringArray(int h, Desc* d, Track* t, int a, int b);   // 0xb840d9
void __stdcall Anim_InitCurveKeys(Track* t, int a, int b, int c, int d, int e); // 0xb7def3
int __stdcall Xui_SetOwnedObject38Checked(int h, Track* t);        // 0xb815d7
void __stdcall Anim_ResetTrack(Track* t);                          // 0xb7f1ee
void __stdcall Handle_ValidateAndFinalize(int h);                  // 0xb7bd38

// FUNCTION: 00b844c2
int __stdcall Xui_LoadObjectById(Desc* d, int* out, int designMode, int a4, int a5, int* counter, int noIndex)
{
  PropVal v;
  int hr;
  int dt;
  int h2;
  int cls;
  int hObj;
  Variant_ZeroTypeAndValue(&v);
  *out = 0;
  hObj = 0;
  hr = Xui_CreateObject(d->cls, &hObj);
  if (hr < 0) {
    Variant_ResetHandle(&v);
    return hr;
  }
  if (designMode == 0) {
    int r = Xui_FindTagged(hObj, g_typeTag);
    if (r != 0) {
      Res* res = 0;
      if (Resource_GetByHandle(r, &res) >= 0 && res != 0)
        res->flags |= 0x2000;
    }
  }
  {
    LoadVisitor vis(hObj);
    cls = 0;
    for (int i = 0; i < Count(d->props); i++) {
      hr = Xui_SerializeNodeTree(&vis, Item(d->props, i), &cls);
      if (hr < 0) goto fail;
    }
    if (cls != 0) {
      int c = 0;
      c = Class_LookupFieldIfNonNull(cls);
      if (c == 0 && g_classResolver != 0 && g_classResolver->Resolve(cls, &c) < 0)
        c = 0;
      int base = Parse_ReadUintOrZero(hObj);
      if (c != 0 && c != base) {
        if (!Tree_HasAncestor(c, base)) {
          int tmp;
          Xui_GetPropertyDword(hObj, &tmp);
          hr = 0x80300016;
          goto fail;
        }
        h2 = 0;
        hr = Handle_ResolveToObject(cls, hObj, &h2);
        if (hr < 0) goto fail;
        hObj = h2;
      }
    }
  }
  {
    Xui_GetPropId(hObj, L"DesignTime", &dt);
    Xui_GetPropValue(hObj, dt, 0, &v);
    if (v.val != 0) noIndex = 1;
    for (int j = 0; j < Count(d->children); j++) {
      int hChild;
      hr = Xui_LoadObjectById((Desc*)Item(d->children, j), &hChild, designMode, a4, a5, counter, noIndex);
      if (hr < 0) goto fail;
      hr = Check_ValidateAndDispatch(hObj, hChild);
      if (hr < 0) goto fail;
      Obj8* o = Lookup_ResolveHandleToValue(hChild, g_typeTag);
      if (o != 0 && noIndex == 0) {
        Xui_GetPropValue(hChild, dt, 0, &v);
        if (v.val == 0) {
          o->idx = *counter;
          (*counter)++;
        }
      }
    }
  }
  if (d->f20 != 0 || d->fc != 0) {
    void* m = Xui_Alloc(0x50);
    Track* t = m ? new (m) Track : 0;
    if (t == 0) {
      hr = 0x8007000e;
      goto fail;
    }
    hr = Xui_CloneStringArray(hObj, d, t, a4, a5);
    if (hr < 0) goto cleanup;
    if (designMode != 0)
      Anim_InitCurveKeys(t, 0, 0, -1, 1, 1);
    hr = Xui_SetOwnedObject38Checked(hObj, t);
    if (hr < 0) {
cleanup:
      Anim_ResetTrack(t);
      Xui_Free(t);
      goto fail;
    }
  }
  *out = hObj;
  Variant_ResetHandle(&v);
  return 0;
fail:
  if (hObj != 0) Handle_ValidateAndFinalize(hObj);
  Variant_ResetHandle(&v);
  return hr;
}
