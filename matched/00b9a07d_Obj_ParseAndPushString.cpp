// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Adds a property that can be translated, with its present text and full name, to a text table.
// NAME: XuiStringTable_CollectProperty
// Read a property value as a string, pair it with a copy of the name and push the pair into a list.
struct Variant { int d[5]; };
void __stdcall Variant_ZeroTypeAndValue(Variant* v);          // 0xb85c4f
void __stdcall Variant_ResetHandle(Variant* v);               // 0xb86215
long __stdcall Variant_ToWideString(Variant* v, wchar_t** out);   // 0xb86254
long __stdcall Prop_GetValue(void* ctx, int id, int flags, Variant* v);   // 0xb75993
long __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* src);      // 0xb75bf5
void __stdcall SafeFree_Object(void* p);                     // 0x427720

struct Prop { unsigned char flags; char pad_1[3]; int id; };

struct Entry {
  wchar_t* name;
  wchar_t* value;
  static void* __stdcall operator new(unsigned int);   // 0x427700
  static void __stdcall operator delete(void*, int);
  Entry(wchar_t* n, wchar_t* v) throw();   // 0xb99efe
};

struct EntryVec {
  long Push(Entry* e);   // 0xb99af3
};

// FUNCTION: 00b9a07d
long __stdcall Obj_ParseAndPushString(void* ctx, int unused, Prop* prop, const wchar_t** name, EntryVec* vec)
{
  if (!(prop->flags & 4))
    return 0;
  Variant v;
  wchar_t* val;
  Variant_ZeroTypeAndValue(&v);
  long hr = Prop_GetValue(ctx, prop->id, 0, &v);
  if (hr < 0) {
    Variant_ResetHandle(&v);
    return hr;
  }
  {
    wchar_t* key = 0;
    val = 0;
    Entry* e = 0;
    hr = Variant_ToWideString(&v, &val);
    if (hr >= 0) {
      hr = WStr_AssignAlloc(&key, *name);
      if (hr >= 0) {
        e = new Entry(key, val);
        if (!e) {
          hr = 0x8007000e;
        } else {
          hr = vec->Push(e);
          if (hr >= 0)
            goto done;
        }
      }
    }
    SafeFree_Object(e);
    SafeFree_Object(key);
    SafeFree_Object(val);
  }
done:
  Variant_ResetHandle(&v);
  return hr;
}
