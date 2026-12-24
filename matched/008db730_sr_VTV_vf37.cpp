// STATUS: MATCH
// DOES: [Objects] Changes the state of an object; state 4 is a pause, after which the earlier state comes back.
// NAME: sr::VTV::SetState
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) M { float m[12]; };
Vec3* Static_GetInitBlock();

struct VTVBase {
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
    virtual M vf35();
    virtual void v36();
    virtual int vf37(int s, int b);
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
    virtual int vf55(int s, int c);
    virtual void v56();
    virtual void vf57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void vf79(const M& m, const Vec3& a, const Vec3& b, int c);
};
namespace sr {
struct VTV : VTVBase {
    char pad_4[0x74];
    int m78;
    char pad_7c[0x280 - 0x7c];
    int m280;
    virtual int vf37(int s, int b);
};
}

// FUNCTION: 008db730
int sr::VTV::vf37(int s, int b) {
    if (s == 4) {
        int old = m78;
        if (old != 4) m280 = old;
        m78 = 4;
        if (old == 1) vf57();
        return m78;
    }
    if (m78 == 4) {
        if (b == 1) {
            m78 = 2;
            vf79(vf35(), *Static_GetInitBlock(), *Static_GetInitBlock(), 0);
            return vf55(s, 0);
        }
        return m78;
    }
    return VTVBase::vf37(s, b);
}
