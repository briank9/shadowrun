// FUNCTION: 0x00a63760
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
};

struct ShapeCont {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int getCollisionFilterInfo(unsigned int key); // 0x10
};

struct Shape;
struct ShapeBase {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual ShapeCont* getContainer(); // 0x10
};

struct Shape : public ShapeBase {
    int m_pad[2];
    int m_type; // 0x0c (after vptr)
    ShapeCont m_cont; // 0x10
};

struct CdBody {
    Shape* m_shape;        // 0x00
    unsigned int m_key;    // 0x04
    void* m_motion;        // 0x08
    CdBody* m_parent;      // 0x0c
    int pad10[3];
    int m_filterInfo;      // 0x1c
};

struct ShapeInfo {
    int pad[0x110 / 4];
    unsigned int m_flags[64];
};

struct ShapeDisp {
    ShapeInfo* m_info;
};

struct hkGroupFilter {
    int pad[3]; // 0x00..0x0b (this - 0x0c adjustment)

    hkBool isCollisionEnabledImpl(int infoA, int infoB); // 0xa63420

    hkBool vf00(ShapeDisp* disp, CdBody* bodyA, void* a3, void* a4, ShapeCont* shapeB, unsigned int keyB) {
        int infoB = shapeB->getCollisionFilterInfo(keyB);
        int infoA = 0;
        if (bodyA->m_key == 0xffffffffu) {
            CdBody* root = bodyA;
            while (root->m_parent != 0) {
                root = root->m_parent;
            }
            infoA = root->m_filterInfo;
        } else {
            CdBody* cur = bodyA->m_parent;
            while (cur != 0) {
                unsigned int f = disp->m_info->m_flags[cur->m_shape->m_type];
                if ((f >> 2) & 1) {
                    infoA = cur->m_shape->m_cont.getCollisionFilterInfo(bodyA->m_key);
                    goto done;
                }
                if ((f >> 19) & 1) {
                    ShapeCont* c = cur->m_shape->getContainer();
                    infoA = c->getCollisionFilterInfo(bodyA->m_key);
                    goto done;
                }
                if ((f >> 16) & 1) {
                    CdBody* root = bodyA;
                    while (root->m_parent != 0) {
                        root = root->m_parent;
                    }
                    infoA = root->m_filterInfo;
                    goto done;
                }
                if ((f >> 17) & 1) {
                    return hkBool(true);
                }
                cur = cur->m_parent;
            }
        }
    done:
        return isCollisionEnabledImpl(infoA, infoB);
    }
};

hkBool anchor(hkGroupFilter* f, ShapeDisp* d, CdBody* a, void* a3, void* a4, ShapeCont* b, unsigned int kb) {
    return f->vf00(d, a, a3, a4, b, kb);
}
