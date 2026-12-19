// FUNCTION: 0x00611640
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct TargetObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(int p1, int p2, float p3);
};

struct HandleEntry {
    int m_handle;
    TargetObj* m_obj;
};

extern HandleEntry g_HandleTable[];

namespace Havok {
struct Collidable {
    char m_pad[0xa0];
    unsigned int m_handle;

    void vf55(int p1, int p2, float p3);
};

void Collidable::vf55(int p1, int p2, float p3) {
    HandleEntry e = g_HandleTable[m_handle & 0xffff];
    if (e.m_handle == (int)m_handle && e.m_obj != 0) {
        e.m_obj->v28(p1, p2, p3);
    }
}
}
