// FUNCTION: 0x00a78230
// STATUS: 0.3% (draft partial; hkMultiSphereTriangleAgent vf05)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <windows.h>
#include <intrin.h>

extern DWORD DAT_0195b8f8;
extern const char DAT_00f2f250[];

struct hkVec4 { float x, y, z, w; };
struct hkTransform { hkVec4 r0, r1, r2, t; };
struct hkCdBody {
    void* m_shape;
    unsigned int m_shapeKey;
    hkTransform* m_motion;
    hkCdBody* m_parent;
};
struct hkProcessCollisionInput { float m_stepInfo; float m_tolerance; };
struct hkContactMgrVtbl {
    void* f0;
    void* f1;
    unsigned short (__stdcall *addContactPoint)(void* a, void* b, void* inp, void* out, int f, void* cp);
    void* f3;
    void (__stdcall *removeContactPoint)(unsigned short id, void* col);
};
struct hkContactMgr { hkContactMgrVtbl** vtbl; };
struct hkCollisionOutput { float* m_points; void* m_col; };

void Geom_TriangleSideTest(hkVec4* spheres, hkVec4* tri, void* cache, hkVec4* out);

struct hkMultiSphereTriangleAgent {
    void* vtbl;
    int pad0;
    hkContactMgr* m_contactMgr;
    char m_cache[0x10];
    unsigned short m_contactPointId[8];
    void vf05(hkCdBody* bodyA, hkCdBody* bodyB, hkProcessCollisionInput* input, hkCollisionOutput* output);
};

static void hkTimerEnter(const char* name) {
    char* tls = (char*)TlsGetValue(DAT_0195b8f8);
    void** cur = *(void***)(tls + 4);
    if (cur < *(void***)(tls + 0xc)) {
        cur[0] = (void*)name;
        cur[1] = (void*)(unsigned int)__rdtsc();
        *(void***)(tls + 4) = cur + 3;
    }
}

void hkMultiSphereTriangleAgent::vf05(hkCdBody* bodyA, hkCdBody* bodyB, hkProcessCollisionInput* input, hkCollisionOutput* output) {
    hkTimerEnter("TtMultiSphereTri");
    char* triShape = (char*)bodyB->m_shape;
    hkTransform* tb = bodyB->m_motion;
    hkVec4 tri[3];
    for (int i = 2; i >= 0; --i) {
        hkVec4* v = (hkVec4*)(triShape + 0x20 + i * 16);
        tri[i].x = tb->t.x + v->x * tb->r0.x + v->y * tb->r1.x + v->z * tb->r2.x;
        tri[i].y = tb->t.y + v->x * tb->r0.y + v->y * tb->r1.y + v->z * tb->r2.y;
        tri[i].z = tb->t.z + v->x * tb->r0.z + v->y * tb->r1.z + v->z * tb->r2.z;
        tri[i].w = 0.0f;
    }
    char* msShape = (char*)bodyA->m_shape;
    hkTransform* ta = bodyA->m_motion;
    int num = *(int*)(msShape + 0x10) - 1;
    hkVec4 spheres[8];
    for (int i = num; i >= 0; --i) {
        hkVec4* v = (hkVec4*)(msShape + 0x20 + i * 16);
        spheres[i].x = ta->t.x + v->x * ta->r0.x + v->y * ta->r1.x + v->z * ta->r2.x;
        spheres[i].y = ta->t.y + v->x * ta->r0.y + v->y * ta->r1.y + v->z * ta->r2.y;
        spheres[i].z = ta->t.z + v->x * ta->r0.z + v->y * ta->r1.z + v->z * ta->r2.z;
        spheres[i].w = 0.0f;
    }
    for (int i = num; i >= 0; --i) {
        float* src = (float*)(msShape + 0x2c + i * 16);
        float sumR = *src + *(float*)(triShape + 0x10);
        hkVec4 res[2];
        Geom_TriangleSideTest(&spheres[i], tri, m_cache, res);
        if (sumR + input->m_tolerance <= res[1].x) {
            if (m_contactPointId[i] != 0xffff) {
                (*m_contactMgr->vtbl)->removeContactPoint(m_contactPointId[i], output->m_col);
                m_contactPointId[i] = 0xffff;
            }
        } else {
            float d = *(float*)(triShape + 0x10) - res[1].x;
            float* p = output->m_points;
            p[0] = spheres[i].x + d * res[0].x;
            p[1] = spheres[i].y + d * res[0].y;
            p[2] = spheres[i].z + d * res[0].z;
            p[3] = spheres[i].w + d * res[0].w;
            p[4] = res[0].x;
            p[5] = res[0].y;
            p[6] = res[0].z;
            p[7] = res[1].x - sumR;
            if (m_contactPointId[i] == 0xffff) {
                unsigned short id = (*m_contactMgr->vtbl)->addContactPoint(bodyA, bodyB, input, output, 0, p);
                m_contactPointId[i] = id;
                if (id == 0xffff) continue;
            }
            output->m_points += 12;
            p[8] = (float)(unsigned int)m_contactPointId[i];
        }
    }
    hkTimerEnter(DAT_00f2f250);
}
