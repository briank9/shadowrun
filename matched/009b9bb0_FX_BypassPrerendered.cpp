// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Switches the effect of a sound object off or on, for one game object or for all, and tells the mixer and the monitor; not possible when it is worked into the file.
// NAME: Wwise::Node_BypassEffect
// FUNCTION: 0x009b9bb0

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

extern const char g_str1[];
extern const char g_str2[];

extern "C" void Monitor_PostString(const char* s1, const char* s2);
extern "C" void Monitor_Post3(int type, unsigned long key, unsigned long objId);
extern "C" void Monitor_Post3b(unsigned long key, int code, unsigned long idx);

struct GameObj {
    unsigned char pad[0xd0];
    unsigned long m_id;
};

struct SubObj {
    unsigned char pad[0x35];
    unsigned char m_b35;
};

class FxNode {
public:
    unsigned long m_u04;
    unsigned long m_u08;
    unsigned long m_key;
    unsigned char pad[0x4c];
    unsigned char m_flags;

    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual int vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16();
    virtual void vf17(unsigned char idx, bool bBypass, GameObj* pObj, bool bFlag);
    virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(bool bBypass);
    virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64(); virtual void vf65(); virtual void vf66(); virtual void vf67();
    virtual void vf68(); virtual void vf69(); virtual void vf70();
    virtual SubObj* vf71(GameObj* pObj);

    AKRESULT FX_BypassPrerendered(unsigned char idx, bool bBypass, GameObj* pObj, bool bSkipNotify);
};

AKRESULT FxNode::FX_BypassPrerendered(unsigned char idx, bool bBypass, GameObj* pObj, bool bSkipNotify) {
    if (m_flags & 0x40) {
        Monitor_PostString(g_str1, g_str2);
        return AK_Success;
    }
    if (!bSkipNotify) {
        Monitor_Post3(0x6a, m_key, pObj ? pObj->m_id : (unsigned long)-1);
    }
    SubObj* p = vf71(pObj);
    if (p) {
        p->m_b35 = bBypass;
    }
    if (vf04() == 0 && pObj == 0) {
        Monitor_Post3b(m_key, bBypass ? 3 : 4, idx);
    }
    if (pObj == 0) {
        vf60(bBypass);
    }
    vf17(idx, bBypass, pObj, false);
    return AK_Success;
}
