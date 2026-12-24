// STATUS: MATCH twin of 004b85c0
// DOES: [Effects] Reads a small effect object, such as a curve, from the game data and creates it.
// NAME: Pixy_CreateFromStream
struct Ctx { char pad_0[0xc]; int errors; };       // +0xc
void __cdecl Debug_SetByteFormatted(Ctx* ctx, const wchar_t* fmt, ...);   // 0x48f100

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);               // +0x18
  char pad_4[0xc];
  unsigned pos;                                    // +0x10
  unsigned end;                                    // +0x14
};

struct Obj;
struct ClassInfo {
  int d0;
  const wchar_t* name;                             // +0x4
  unsigned id;                                     // +0x8
  char pad_c[0x14];
  Obj* (__cdecl* factory)();                       // +0x20
  ClassInfo* Find(unsigned* id);                   // 0x488d50
  bool IsA(ClassInfo* other);                      // 0x488ca0
};

struct Obj {
  virtual void v0();
  virtual void Load(Stream* s, unsigned* id, Ctx* ctx);   // +0x4
  virtual void v2();
  virtual void Finish(Ctx* ctx);                   // +0xc
  ClassInfo* cls;                                  // +0x4
};

// FUNCTION: 006abdb0
Obj* ClassFactory_CreateObject(Stream* s, Ctx* ctx, ClassInfo* base) {
  unsigned id;
  s->Read(&id, 4);
  ClassInfo* info = base->Find(&id);
  unsigned key = id;
  if (!info) {
    if (key)
      Debug_SetByteFormatted(ctx, L"Cannot find class %d:%d (version=%d), should be derived from %s",
                             (key >> 12) & 0xff, key & 0xfff, key >> 20, base->name);
  } else {
    unsigned ver = key >> 20;
    unsigned maxv = info->id >> 20;
    if (ver > maxv) {
      Debug_SetByteFormatted(ctx, L"Class %s cannot read version %d, must be <= %d)!", info->name, ver, maxv);
    } else if (!info->factory) {
      Debug_SetByteFormatted(ctx, L"Class %s need to set its pixy factory", info->name);
    } else {
      Obj* o = info->factory();
      if (!o) {
        Debug_SetByteFormatted(ctx, L"%s: Couldn't allocate a pixy!", info->name);
        return 0;
      }
      int size;
      s->Read(&size, 4);
      o->Load(s, &id, ctx);
      o->Finish(ctx);
      if (ctx->errors > 0) {
        Debug_SetByteFormatted(ctx, L"Class %s couldn't create a pixy!", info->name);
        return o;
      }
      if (!o->cls->IsA(info))
        Debug_SetByteFormatted(ctx, L"Class %s shouldn't build a %s type object", info->name, o->cls->name);
      return o;
    }
  }
  int skip;
  s->Read(&skip, 4);
  s->pos += skip;
  if (s->pos > s->end) s->end = s->pos;
  return 0;
}
