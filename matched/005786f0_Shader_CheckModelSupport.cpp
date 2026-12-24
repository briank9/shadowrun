// STATUS: 56.0% vs part matches (unsigned + byte-pointer reads); ps major compares still mov eax,ebx;shr eax,8;cmp al where orig has cmp bh,N (only the first byte-accessed value per function seems to get the high-byte form)
// DOES: [Rendering] Checks every pass of an effect technique: true only if its vertex and pixel shader versions are supported by the graphics card.
// Shader_CheckModelSupport: walk every pass of an effect technique and check that its shader versions fit the
// configured vertex/pixel shader models and the device's profiles.
struct Connect {
    char pad[0x20];
    int vsModel;
    int psModel;
};
Connect* __cdecl Connect_EnsureInitAndGet();

struct Effect {
    void* GetPass(void* tech, unsigned i);
};
struct TechDesc {
    const char* name;
    unsigned passes;
    unsigned annotations;
    TechDesc(Effect* e, void* tech);
};
struct PassDesc {
    const char* name;
    unsigned annotations;
    const unsigned long* vs;
    const unsigned long* ps;
    PassDesc(Effect* e, void* pass);
};
extern "C" unsigned long __stdcall D3DXGetShaderVersion(const unsigned long* fn);

struct Device {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual const char* GetVSProfile(int a);
    virtual const char* GetPSProfile(int a);
};
extern Device* g_device;
union Ver { unsigned d; struct { unsigned char lo, hi; } b; };
#define HI(w) (w.b.hi)
#define LO(w) (w.b.lo)

// FUNCTION: 005786f0
bool Shader_CheckModelSupport(Effect* effect, void* tech)
{
    Connect* c = Connect_EnsureInitAndGet();
    if (c == 0)
        return true;
    int vsModel = c->vsModel;
    int psModel = c->psModel;
    TechDesc td(effect, tech);
    for (unsigned i = 0; i < td.passes; i++) {
        PassDesc pd(effect, effect->GetPass(tech, i));
        unsigned vs = (unsigned short)D3DXGetShaderVersion(pd.vs);
        unsigned ps = (unsigned short)D3DXGetShaderVersion(pd.ps);
        switch (vsModel) {
        case 0:
            if (((unsigned char*)&vs)[1] > 1) return false; if (((unsigned char*)&vs)[1] == 1) { if (((unsigned char*)&vs)[0] > 1) return false; }
            break;
        case 1:
            if (((unsigned char*)&vs)[1] > 2) return false; if (((unsigned char*)&vs)[1] == 2) { if (((unsigned char*)&vs)[0] > 0) return false; }
            break;
        case 2:
            if (((unsigned char*)&vs)[1] > 3) return false; if (((unsigned char*)&vs)[1] == 3) { if (((unsigned char*)&vs)[0] > 0) return false; }
            break;
        }
        switch (psModel) {
        case 4:
            if (((unsigned char*)&ps)[1] > 3) return false; if (((unsigned char*)&ps)[1] == 3) { if (((unsigned char*)&ps)[0] > 0) return false; }
            break;
        case 2:
        case 3:
            if (((unsigned char*)&ps)[1] > 2) return false; if (((unsigned char*)&ps)[1] == 2) { if (((unsigned char*)&ps)[0] > 1) return false; }
            break;
        case 1:
            if (((unsigned char*)&ps)[1] > 2) return false; if (((unsigned char*)&ps)[1] == 2) { if (((unsigned char*)&ps)[0] > 0) return false; }
            break;
        case 0:
            if (((unsigned char*)&ps)[1] > 1) return false; if (((unsigned char*)&ps)[1] == 1) { if (((unsigned char*)&ps)[0] > 1) return false; }
            break;
        }
        const char* vp = g_device->GetVSProfile(0);
        const char* pp = g_device->GetPSProfile(0);
        if (vp && (int)((unsigned char*)&vs)[1] > vp[3] - '0') return false;
        if (pp && (int)((unsigned char*)&ps)[1] > pp[3] - '0') return false;
    }
    return true;
}
