// STATUS: MATCH
// DOES: [Animation] Registers the classes FasaAnim::ChannelData, Rig, CachableAnim and RedirectionTable.
// NAME: FasaAnim_RegisterClasses
extern int g_StaticRefCount;
void Fn_4715a0(void);
void Fn_47cc60(void);
void Fn_4bc8b0(void);
void Fn_4b9570(void);
void Fn_4b92c0(void);

// FUNCTION: 0048f530
int Init_StaticRefCount()
{
    int nv = g_StaticRefCount;
    int old = nv;
    nv = nv + 1;
    g_StaticRefCount = nv;
    if (old == 0) {
        Fn_4715a0();
        Fn_47cc60();
        Fn_4bc8b0();
        Fn_4b9570();
        Fn_4b92c0();
        return g_StaticRefCount;
    }
    return nv;
}
