// STATUS: PARTIAL 12.5%
// FUNCTION: 00ba9811
// FLAGS: /O1 /Gy /Os
#include <math.h>
struct FontData { int f0, f4, f8; float fc; short* f10; };
struct SubObj { char pad_0[0x1c]; SubObj* next; char pad_20[0x14]; float f34; };
struct Entry8 { char pad_0[0x54]; char flag; };
struct Engine {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual long Create(const void* info, float size, int flags, int p3, void** out);
    virtual void v4();
    virtual long GetMetrics(void* handle, float* out);
};
extern Engine* g_engine;
extern char g_flag1;
extern char g_flag2;
extern long __stdcall Obj_CreateAndCopy20(const int* src, void* dst);
extern void __stdcall Mem_SumChildSizes(FontData* fd);
extern long __stdcall Audio_AcquireVoiceSlot(short* p, float size, int flags, int p3, SubObj** out);
extern int __stdcall Math_RoundToInt64();
extern long __stdcall Table_BuildChunkedEntries();
extern Entry8* __stdcall Table_GetOrCreateEntry(int a, int b, int c);
extern long __stdcall Obj_AllocSlotAndLink(Entry8* e);
extern void __stdcall Vec_ReleaseNonzeroEntries(void* self);
extern void __stdcall Context_ResetAll();
struct Voice {
    FontData* m_data; float m_size; int m_flags; int m_ready; int pad_10; char m_init; char pad_15[7];
    SubObj* m_sub; float m_scaled; void* m_handle; char m_hasHandle; char pad_29[7];
    short m_w30; short pad_32; float m_height; short m_w38; short pad_3a; char pad_3c[0xa];
    unsigned short m_w46; unsigned short m_w48; char pad_4a[0x8e];
    float m_invW; float m_invH; float m_metrics[5]; float m_f3d;
    long Setup(const int* param_1, float param_2, int param_3);
};
long Voice::Setup(const int* param_1, float param_2, int param_3) {
    struct Info { int a, b, c, d, e; } info = { 0, 0, 0, 0, 0 };
    if (!param_1 || !param_1[0] || !param_1[1]) return (long)0x80070057;
    if (m_init != 0) return (long)0x8000ffff;
    long hr = Obj_CreateAndCopy20(param_1, this);
    if (hr < 0) goto fail;
    Mem_SumChildSizes(m_data);
    m_size = param_2; m_flags = param_3;
    info.b = m_data->f4; info.a = m_data->f0;
    if (g_flag1) info.c = m_data->f8;
    hr = g_engine->Create(&info, param_2, param_3, 0, &m_handle);
    if (hr < 0) goto fail;
    m_hasHandle = 1;
    if (m_data->f10 && *m_data->f10 != 0) Audio_AcquireVoiceSlot(m_data->f10, m_size, m_flags, 0, &m_sub);
    hr = g_engine->GetMetrics(m_handle, m_metrics);
    if (hr < 0) goto fail;
    {
        float scaled = m_data->fc * m_metrics[0];
        m_scaled = scaled;
        m_height = m_metrics[0] - scaled;
        for (SubObj* cur = m_sub; cur != 0; cur = cur->next)
            if (m_height <= cur->f34) m_height = cur->f34;
    }
    floorf(m_metrics[0]); m_w38 = (short)(Math_RoundToInt64() + 5);
    floorf(m_f3d); m_w30 = (short)Math_RoundToInt64();
    if (g_flag2) {
        unsigned short sz = (param_2 >= 64.0f) ? 0x200 : ((param_2 >= 12.0f) ? 0x100 : 0x80);
        m_w46 = sz; m_w48 = sz;
        hr = Table_BuildChunkedEntries();
        if (hr < 0) goto fail;
        m_invW = (float)(1.0 / (float)m_w46);
        m_invH = (float)(1.0 / (float)m_w48);
        Entry8* e = Table_GetOrCreateEntry(0xffff, 0, 0);
        if (e) { hr = Obj_AllocSlotAndLink(e); e->flag = 1; }
        e = Table_GetOrCreateEntry(0xfffe, 0, 0);
        if (e) { hr = Obj_AllocSlotAndLink(e); e->flag = 1; }
    }
    Vec_ReleaseNonzeroEntries(this);
    if (hr >= 0) { m_ready = 1; m_init = 1; return hr; }
fail:
    Context_ResetAll();
    return hr;
}
