// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets a text property of a menu object from a text table, found by number or by name.
// NAME: XuiStringTable_ApplyToProperty
struct Variant;
void __stdcall Variant_ZeroTypeAndValue(Variant* p);
void __stdcall Variant_ResetHandle(Variant* p);
struct Variant { int type; int pad; int value; int x[2];
  Variant() { Variant_ZeroTypeAndValue(this); }
  ~Variant() { Variant_ResetHandle(this); } };

struct Table {
  char pad[0xc]; unsigned flags;
  void* BinarySearch(unsigned key, int* outIdx);
  void* FindStringIndex(int str, int* outIdx);
};
struct Prop { int pad; int id; char pad2[0xc]; int type; };

void __stdcall Lookup_GetIdOutParam(int ctx, unsigned* outId);
long __stdcall Prop_ParseWideValueByType(void* r, int type, Variant* v);
long __stdcall Handle_ResolveAndWrite(int ctx, int id, int z, Variant* v);

// FUNCTION: 00b99cf1
long __stdcall Query_ResolveAndApply(int ctx, int ns, Prop* prop, int* str, Table* t) {
  void* r;
  if (t->flags & 1) {
    unsigned id;
    Lookup_GetIdOutParam(ctx, &id);
    if (id == 0) return 0;
    r = t->BinarySearch(((unsigned)(unsigned short)ns << 16) | (unsigned short)id, &ns);
  } else {
    int s = *str;
    r = t->FindStringIndex(s, &ns);
  }
  if (r != 0) {
    Variant v;
    long hr = Prop_ParseWideValueByType(r, prop->type, &v);
    if (hr < 0) return hr;
    return Handle_ResolveAndWrite(ctx, prop->id, 0, &v);
  }
  return 0;
}
