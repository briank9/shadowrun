// STATUS: MATCH
// DOES: [UI] Draws a text directly on the screen, without storing a drawing step.
// NAME: Elemental::TextPrimitive::DrawNow
struct World;
struct HandleEntry { World* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Res { char pad[0x44]; int h; };
struct ResMgr { Res* Get(); };                       // 0x5103e0
struct ResHolder { char pad[0x40]; ResMgr mgr; };
struct ResTable { ResHolder* Lookup(); };            // 0x510430

struct Renderer {
    virtual void r0();    virtual void r1();    virtual void r2();
    virtual void r3();    virtual void r4();    virtual void r5();
    virtual void r6();    virtual void r7();    virtual void r8();
    virtual void r9();    virtual void r10();    virtual void r11();
    virtual void r12();    virtual void r13();    virtual void r14();
    virtual void r15();    virtual void r16();    virtual void r17();
    virtual void r18();    virtual void r19();    virtual void r20();
    virtual void r21();    virtual void r22();    virtual void r23();
    virtual void r24();    virtual void r25();    virtual void r26();
    virtual void r27();    virtual void r28();    virtual void r29();
    virtual void r30();    virtual void r31();    virtual void r32();
    virtual void r33();    virtual void r34();    virtual void r35();
    virtual void r36();    virtual void r37();    virtual void r38();
    virtual void r39();    virtual void r40();    virtual void r41();
    virtual void* Begin(int id, int n, unsigned char mode, void** vertices);    virtual void End();    virtual void r44();
    virtual void r45();    virtual void r46();    virtual void r47();
    virtual void r48();    virtual void r49();    virtual void r50();
    virtual void r51();    virtual void r52();    virtual void r53();
    virtual void r54();    virtual void r55();    virtual void r56();
    virtual void r57();    virtual void r58();    virtual void r59();
    virtual void r60();    virtual void r61();    virtual void r62();
    virtual void r63();    virtual void r64();    virtual void r65();
    virtual void r66();    virtual void r67();    virtual void r68();
    virtual void r69();    virtual void r70();    virtual void r71();
    virtual void r72();    virtual void r73();    virtual void r74();
    virtual void SetDecl(int h);
};
extern Renderer* g_renderer;

struct Effect {
    virtual void e0();    virtual void e1();    virtual void e2();
    virtual void e3();    virtual void e4();    virtual void e5();
    virtual void e6();    virtual void e7();    virtual void e8();
    virtual void* __stdcall GetParameterByName(void*, const char* name);    virtual void e10();    virtual void e11();
    virtual void e12();    virtual void e13();    virtual void e14();
    virtual void e15();    virtual void e16();    virtual void e17();
    virtual void e18();    virtual void e19();    virtual void e20();
    virtual void e21();    virtual void e22();    virtual void e23();
    virtual void e24();    virtual void e25();    virtual void e26();
    virtual void e27();    virtual void e28();    virtual void e29();
    virtual void e30();    virtual void e31();    virtual void e32();
    virtual void e33();    virtual void e34();    virtual void e35();
    virtual void e36();    virtual void e37();    virtual void e38();
    virtual void e39();    virtual void e40();    virtual void e41();
    virtual void e42();    virtual void e43();    virtual void e44();
    virtual void e45();    virtual void e46();    virtual void e47();
    virtual void e48();    virtual void e49();    virtual void e50();
    virtual void e51();    virtual int __stdcall SetTexture(void* param, void* texture);
};
struct Material {
    char pad0[0x18];
    Effect* effect;
    int pad1c[2];
    int* pass;
    int Pass() const { return *pass; }
};
struct Registry {
    Material* GetMaterial();                         // 0x560700
};
struct World {
    char pad0[0x70];
    ResTable tbl;
    Registry* GetRegistry(int);                     // 0x55fbf0
    bool Update(int);                               // 0x55e6b0
};

struct TextureData { int pad0; void* handle; };
struct Texture {
    char pad0[0x40];
    TextureData* base;
    TextureData* current;
    TextureData* Active() { return current ? current : base; }
};
extern Texture*** g_textures;

bool SetActiveSaver(Effect* fx, int pass);           // 0x57eae0
void StartEffect(Effect* fx, int flags);             // 0x537200
void ResumeEffect(Effect* fx);                       // 0x537130
void ResetSaver();                                   // 0x531050

struct Vec2 { float x, y; };
struct Vec4 { float x, y, z, w; };
namespace Elemental {
struct TextPrimitive {
    char pad0[0xd0];
    int fd0;
    unsigned world;
    char padd8[8];
    Vec4 origin;
    Vec4 color;
    const wchar_t* text;
    Vec2 scale;
    char pad10c[0x140 - 0x10c];
    unsigned char mode;
    int CountChars(const wchar_t*);                  // 0x566d40
    void Emit(void*, const Vec4&, const Vec2&, const Vec4&, const wchar_t*); // 0x567f20
    void vf19();
};

// FUNCTION: 00568af0
void TextPrimitive::vf19()
{
    volatile HandleEntry* slot = &g_HandleTable[world & 0xffff];
    World* obj = slot->obj;
    unsigned tag = slot->tag;
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned handle = world;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = handle;
    World* w = a == b ? entry.obj : 0;
    if (!w) return;
    Registry* registry = w->GetRegistry(0);
    if (!registry || !w->Update(0)) return;
    Material* mat = registry->GetMaterial();
    const wchar_t* str = text;
    if (!str) return;
    int n = CountChars(str);
    if (n <= 0) return;

    Texture* first = (*g_textures)[0];
    Texture* second = (*g_textures)[1];
    mat->effect->SetTexture(mat->effect->GetParameterByName(0, "ColorTexture"),
                            first ? first->Active()->handle : 0);
    mat->effect->SetTexture(mat->effect->GetParameterByName(0, "ColorTexture2"),
                            second ? second->Active()->handle : 0);

    unsigned short count = (unsigned short)(n * 6);
    ResHolder* holder = entry.obj->tbl.Lookup();
    ResMgr* mgr = &holder->mgr;
    if (!holder->mgr.Get()) return;
    bool active = SetActiveSaver(mat->effect, mat->Pass());
    Res* res = mgr->Get();
    g_renderer->SetDecl(res->h);
    if (active)
        StartEffect(mat->effect, 0);
    else
        ResumeEffect(mat->effect);

    void* vertices;
    g_renderer->Begin(fd0, count, mode, &vertices);
    if (vertices) {
        Vec2 size;
        size.x = scale.x;
        size.y = scale.y;
        Emit(vertices, origin, size, color, str);
        g_renderer->End();
    }
    ResetSaver();
}
}
