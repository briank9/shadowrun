// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Puts a text from a text table into the data of a loaded element: replaces the property or adds it.
// NAME: XuiNode_SetPropertyText
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcscmp, memcpy)

struct Variant { int a[5]; };
struct PropDef { char pad[0x10]; const wchar_t* name; int type; };
struct Slot { unsigned short flags; short pad; PropDef* def; Variant* value; int extra; };
struct SlotArray { int count; int stride; Slot data[1]; };
struct Owner { int f0; SlotArray* arr; char pad[0x1c]; unsigned flags; };

void* __stdcall Mem_AllocWithFloatConst(unsigned size);                           // 0x427700
void __stdcall Variant_ZeroTypeAndValue(Variant* v);                            // 0xb85c4f
int __stdcall Prop_ParseWideValueByType(int src, int type, Variant* out);       // 0xb75c9e
void __stdcall Rec_ZeroFiveFields(void* p);                                     // 0xb9a72d
void __stdcall Value_FreeTreeRecursive(void* p);                                // 0xb9a8c4
SlotArray* __stdcall Array_CreateWithInit(int n, int stride, void (__stdcall* init)(void*));  // 0xba272d
void __stdcall Array_ForEachThenFree(SlotArray* a, void (__stdcall* fn)(void*));              // 0xba277b

static __forceinline int Count(SlotArray* a) { return !a ? 0 : a->count; }
static __forceinline Slot* At(SlotArray* a, int i) { return (Slot*)((char*)a + a->stride * i + 8); }
static __forceinline Variant* NewVariant() {
  Variant* v = (Variant*)Mem_AllocWithFloatConst(0x14);
  if (v) { Variant_ZeroTypeAndValue(v); return v; }
  return 0;
}

// FUNCTION: 00b99d8d
void __stdcall Table_InsertParsedEntry(Owner* o, PropDef* def, int src)
{
  int i = 0;
  SlotArray* a = o->arr;
  for (; i < Count(a); i++) {
    Slot* s = At(a, i);
    if (wcscmp(s->def->name, def->name) == 0) {
      if (!(s->flags & 8)) {
        Variant* v = NewVariant();
        s->value = v;
        if (!v) return;
        s->flags |= 8;
      }
      Prop_ParseWideValueByType(src, def->type, s->value);
      return;
    }
  }
  SlotArray* na = Array_CreateWithInit(Count(a) + 1, 0x10, Rec_ZeroFiveFields);
  if (!na) return;
  Slot* s = At(na, Count(o->arr));
  Variant* v = NewVariant();
  s->value = v;
  if (!v) {
    Array_ForEachThenFree(na, Value_FreeTreeRecursive);
    return;
  }
  s->flags |= 8;
  s->def = def;
  if (Prop_ParseWideValueByType(src, def->type, v) < 0) {
    Array_ForEachThenFree(na, Value_FreeTreeRecursive);
    return;
  }
  SlotArray* old = o->arr;
  if (old && old->count > 0)
    memcpy(na->data, old->data, old->count << 4);
  if (!(o->flags & 2))
    Array_ForEachThenFree(o->arr, 0);
  else
    o->flags |= 0x10;
  o->arr = na;
}
