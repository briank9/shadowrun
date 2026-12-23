// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// NAME: Audio_SetupVoice
// DOES: [HUD] Sets up a font object: copies its description, creates the font in the font engine, reads its metrics and prepares the glyph texture and two special characters.
// NOTE: The two flags are static variables; SetFlags only keeps them alive for the compiler. The real type looks like a font, not an audio voice.
// FUNCTION: 00ba9811
struct FontData { int f0, f4, f8; float fc; short* f10; };
struct SubObj { char pad_0[0x1c]; SubObj* next; char pad_20[0x14]; float f34; };
struct Entry8 { char pad_0[0x54]; char flag; };
struct Info { int a, b, c, d, e; };
struct Engine {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual long Create(const Info* info, float size, int flags, int p3, void** out);
    virtual void v4();
    virtual long GetMetrics(void* handle, float* out);
};
struct Voice;
struct Registry { void Add(Voice* v); };
extern Registry g_registry;
extern Engine* g_engine;
static char g_flag1;
static char g_flag2;
void SetFlags(char a, char b) { g_flag1 = a; g_flag2 = b; }
long __stdcall Obj_CreateAndCopy20(const int* src, void* dst);
void __stdcall Mem_SumChildSizes(FontData* fd);
long __stdcall Audio_AcquireVoiceSlot(short* p, float size, int flags, int p3, SubObj** out);
float __stdcall Float_Ceil(float x);
struct Voice {
    FontData* m_data; float m_size; int m_flags; int m_ready; int pad_10; char m_init; char pad_15[7];
    SubObj* m_sub; float m_scaled; void* m_handle; char m_hasHandle; char pad_29[7];
    short m_w30; short pad_32; float m_height; short m_w38; short pad_3a; char pad_3c[0xa];
    unsigned short m_w46; unsigned short m_w48; char pad_4a[0x8e];
    float m_invW; float m_invH; float m_metrics[6];
    long Table_BuildChunkedEntries();
    Entry8* Table_GetOrCreateEntry(int a, int b, int c);
    long Obj_AllocSlotAndLink(Entry8* e);
    void Context_ResetAll();
    long Setup(const int* desc, float size, int flags);
};
static __forceinline float Max(const float& a, const float& b) { return a > b ? a : b; }
static __forceinline int CeilTo(float x) { return (int)Float_Ceil(x); }
long Voice::Setup(const int* desc, float size, int flags) {
    Info info = { 0 };
    if (!desc || !desc[0] || !desc[1]) return (long)0x80070057;
    if (m_init) return (long)0x8000ffff;
    long hr = Obj_CreateAndCopy20(desc, this);
    if (hr < 0) goto fail;
    Mem_SumChildSizes(m_data);
    m_size = size;
    m_flags = flags;
    info.b = m_data->f4;
    info.a = m_data->f0;
    if (g_flag1) info.c = m_data->f8;
    hr = g_engine->Create(&info, size, flags, 0, &m_handle);
    if (hr < 0) goto fail;
    m_hasHandle = 1;
    if (m_data->f10 && *m_data->f10) Audio_AcquireVoiceSlot(m_data->f10, m_size, m_flags, 0, &m_sub);
    hr = g_engine->GetMetrics(m_handle, m_metrics);
    if (hr < 0) goto fail;
    {
        float scaled = m_data->fc * m_metrics[0];
        m_scaled = scaled;
        m_height = m_metrics[0] - scaled;
        for (SubObj* cur = m_sub; cur != 0; cur = cur->next)
            m_height = Max(m_height, cur->f34);
    }
    m_w38 = (short)(CeilTo(m_metrics[0]) + 5);
    m_w30 = (short)CeilTo(m_metrics[5]);
    if (g_flag2) {
        if (size < 12.0f) { m_w46 = 0x80; m_w48 = 0x80; }
        else if (size < 64.0f) { m_w46 = 0x100; m_w48 = 0x100; }
        else { m_w46 = 0x200; m_w48 = 0x200; }
        hr = Table_BuildChunkedEntries();
        if (hr < 0) goto fail;
        m_invW = 1.0f / (float)m_w46;
        m_invH = 1.0f / (float)m_w48;
        Entry8* e = Table_GetOrCreateEntry(0xffff, 0, 0);
        if (e) { hr = Obj_AllocSlotAndLink(e); e->flag = 1; }
        e = Table_GetOrCreateEntry(0xfffe, 0, 0);
        if (e) { hr = Obj_AllocSlotAndLink(e); e->flag = 1; }
    }
    g_registry.Add(this);
    if (hr < 0) {
fail:
        Context_ResetAll();
    } else {
        m_ready = 1;
        m_init = 1;
    }
    return hr;
}
