// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Rendering] Draws the visible parts of a group of equal fixed parts of the map, many with one call.
// NAME: sr::srAggregateStaticPrimitive::Draw
struct Obj { char pad[0x40]; unsigned h40; int f44; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void ResolveTexture(Obj*& out, HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) out = e.obj;
  else out = 0;
}
struct Holder { char pad[0x70]; unsigned h70; };
struct Rec { int f0; int f4; };
struct IRender {
  virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05();
  virtual void a06(); virtual void a07(); virtual void a08(); virtual void a09(); virtual void a0a(); virtual void a0b();
  virtual void a0c(); virtual void a0d(); virtual void a0e(); virtual void a0f(); virtual void a10(); virtual void a11();
  virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
  virtual void a18(); virtual void a19(); virtual void a1a(); virtual void a1b(); virtual void a1c(); virtual void a1d();
  virtual void a1e(); virtual void a1f(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
  virtual void Set90(int v, int w);
  virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b2a();
  virtual void b2b(); virtual void b2c(); virtual void b2d(); virtual void b2e(); virtual void b2f(); virtual void b30();
  virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36();
  virtual void b37(); virtual void b38(); virtual void b39(); virtual void b3a(); virtual void b3b(); virtual void b3c();
  virtual void b3d(); virtual void b3e(); virtual void b3f(); virtual void b40(); virtual void b41(); virtual void b42();
  virtual void b43(); virtual void b44(); virtual void b45(); virtual void b46(); virtual void b47(); virtual void b48();
  virtual void b49(); virtual void b4a();
  virtual void Set12c(int v);
};
extern IRender* g_render;

struct Mat3x4 {
    float m[12];
    Mat3x4& operator=(const Mat3x4&);
};
struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct Transform {
    Mat3x4 matrix;
    Vec4 color, vector, data;
    int index;
    unsigned texture;
    int pad_68[2];
};
struct Entry {
    void GetFlags(int key, int** out);
    void GetMatrix(int key, Mat3x4** out);
    void GetVectors(int key, Vec4** out);
};
struct Material {
    void* Find(int pass, int type);
};
struct Table {
    char pad_0[0x10];
    Entry* matrix;
    char pad_14[0x3c-0x14];
    Holder* holder;
    Material* material;
    Entry* FindEntry(int key, int type);
};
struct IndexedPrimitive {
    char pad_0[0xd0];
    int type;
    char pad_d4[0xc];
    Rec* stream;
    unsigned short e4, e6, e8, ea, ec;
    void Table_FindByWordKey(Obj* o);
};
struct Pass;
Pass* Table_GetIdAndFlag(Table* table, int pass, unsigned char* flag);
void Render_ForEachPass(int key, unsigned char flag, Table* table, Pass* p, int pass, Entry** entries,
                        void** bindings, int* slots, Obj** textures, int type, int ea, int ec, int e6, int e4);

namespace sr {
struct srAggregateStaticPrimitive {
    char pad_0[0xe0];
    unsigned* refs;
    int count;
    char pad_e8[8];
    Transform* transforms;
    void vf13(int key, Table* table, int pass);
};

// FUNCTION: 008d7590
void srAggregateStaticPrimitive::vf13(int key, Table* table, int pass)
{
    if (!count) return;
    int* flags = 0;
    Entry* vis = table->FindEntry(key, 0x19a);
    if (!vis)
        return;
    vis->GetFlags(key, &flags);
    int n = count;
    int i = 0;
    for (; i < n; ++i) {
        if (flags[transforms[i].index])
            break;
    }

    Material* material = table->material;
    Entry* entries[5] = {0, 0, 0, 0, 0};
    void* bindings[5] = {0, 0, 0, 0, 0};
    Mat3x4* matrix = 0;
    Vec4* vector = 0;
    Vec4* color = 0;
    Vec4* data = 0;
    entries[0] = table->matrix;
    bindings[0] = material->Find(pass, 0);
    entries[0]->GetMatrix(key, &matrix);
    entries[1] = table->FindEntry(key, 0xd);
    bindings[1] = material->Find(pass, 0xd);
    entries[1]->GetVectors(key, &vector);
    entries[2] = table->FindEntry(key, 0x11f);
    bindings[2] = material->Find(pass, 0x11f);
    entries[2]->GetVectors(key, &color);
    entries[3] = table->FindEntry(key, 0x2e);
    bindings[3] = material->Find(pass, 0x2e);
    entries[3]->GetVectors(key, &data);

    int slots[2] = {7, 0};
    Obj* textures[2] = {0, 0};

    unsigned* ph = &table->holder->h70;
    Obj* owner = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    bool first = true;
    unsigned char flag;
    Pass* p = Table_GetIdAndFlag(table, pass, &flag);
    Obj* decl = Resolve(&g_HandleTable[owner->h40 & 0xffff], owner->h40);
    g_render->Set12c(decl->f44);
    Transform* xf = &transforms[i];
    for (; i < count; ++i, ++xf) {
        if (flags[xf->index]) {
            *matrix = xf->matrix;
            *color = xf->color;
            *vector = xf->vector;
            *data = xf->data;
            ResolveTexture(textures[0], &g_HandleTable[xf->texture & 0xffff], xf->texture);
            unsigned* h = &refs[i];
            IndexedPrimitive* prim = (IndexedPrimitive*)Resolve(&g_HandleTable[*h & 0xffff], *h);
            Rec* s = prim->stream;
            prim->Table_FindByWordKey(decl);
            g_render->Set90(s->f4, prim->ea);
            Render_ForEachPass(key, flag, table, p, pass, first ? 0 : entries, bindings,
                               slots, textures, prim->type, prim->ea, prim->ec, prim->e6, prim->e4);
            flag = 0;
            first = false;
        }
    }
}
}
