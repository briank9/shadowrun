// STATUS: MATCH
// FUNCTION: 009a9bd0
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the settings of an effect or sound plug-in the first time, changes one setting, and passes it on to all sounds that use it.
// NAME: Wwise::SourceFx_SetParam_009a9bd0
// COMPILER: 1310

struct Allocator;
extern Allocator g_alloc;

struct Plugin {
    virtual void V0(int a2, int a3, int a4);
    virtual void V4();
    virtual int V8(Allocator* pAlloc, int a, int b);
};

extern int __cdecl CreatePlugin(Allocator* pAlloc, unsigned long id, Plugin** out_ppPlugin);
extern void __cdecl LogError(int code);
extern int __cdecl ApplyParams(Plugin* pPlugin, int a2, int a3, int a4);

struct PluginHolder {
    unsigned long m_0;
    Plugin* m_p4;
    unsigned long m_8;
    unsigned long m_c;

    int Wwise_FUN_009a9bd0(unsigned long id, int a2, int a3, int a4);
};

int PluginHolder::Wwise_FUN_009a9bd0(unsigned long id, int a2, int a3, int a4) {
    int eResult = 1;
    if (m_c != id)
        return 2;
    if (!m_p4) {
        Plugin* pPlugin = 0;
        eResult = CreatePlugin(&g_alloc, m_c, &pPlugin);
        if (eResult == 1 && pPlugin) {
            m_p4 = pPlugin;
            m_8 = 4;
            eResult = pPlugin->V8(&g_alloc, 0, 0);
            if (!pPlugin || eResult != 1) {
                LogError(0x3ee);
            }
        }
    }
    if (eResult == 1) {
        Plugin* p = m_p4;
        if (p && m_8 > 0) {
            p->V0(a2, a3, a4);
            eResult = ApplyParams(p, a2, a3, a4);
        }
    }
    return eResult;
}
