// STATUS: PARTIAL (7.1%)
// FUNCTION: 0x00b2e2f0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS- /fp:strict

#include <math.h>
#include <windows.h>

extern DWORD g_hkMemTlsIndex;
extern void Buffer_GrowDoubleCopy(void* arr, int elemSize);
extern void Buffer_ReallocWithCopy(void* arr, int newCap, int elemSize);
extern void Pool_FreeBlock(void* ptr, int numBytes, int memType);

struct hkVec4 {
    float x, y, z, w;
};

struct HalfEdge {
    unsigned short a;    // +0
    unsigned short twin; // +2
    unsigned short next; // +4
    short flag;          // +6
};

struct Mesh {
    hkVec4* m_verts;    // +0
    HalfEdge* m_edges;  // +4
    int m_numEdges;     // +8
};

struct Params {
    char m_enabled;     // +0
    char pad01[7];
    float m_collinTol;  // +8
    float m_coplanTol;  // +0xc
};

struct hkArrayInt {
    int* m_data;
    int m_size;
    unsigned int m_capAndFlags;

    hkArrayInt() : m_data(0), m_size(0), m_capAndFlags(0x80000000u) {}
    void pushBack(int val) {
        unsigned int cap = m_capAndFlags & 0x3fffffffu;
        if ((unsigned int)m_size == cap) {
            Buffer_GrowDoubleCopy(this, 4);
        }
        m_data[m_size++] = val;
    }
    ~hkArrayInt() {
        if ((int)m_capAndFlags >= 0) {
            TlsGetValue(g_hkMemTlsIndex);
            Pool_FreeBlock(m_data, m_capAndFlags * 4, 0x15);
        }
    }
};

struct hkArrayVec4 {
    hkVec4* m_data;
    int m_size;
    unsigned int m_capAndFlags;

    hkArrayVec4() : m_data(0), m_size(0), m_capAndFlags(0x80000000u) {}
    hkVec4& expandOne() {
        int oldSize = m_size;
        int newSize = oldSize + 1;
        int cap = (int)(m_capAndFlags & 0x3fffffffu);
        if (cap < newSize) {
            int newCap = cap * 2;
            if (newCap <= newSize) {
                newCap = newSize;
            }
            Buffer_ReallocWithCopy(this, newCap, 0x10);
        }
        m_size = newSize;
        return m_data[oldSize];
    }
    ~hkArrayVec4() {
        if ((int)m_capAndFlags >= 0) {
            TlsGetValue(g_hkMemTlsIndex);
            Pool_FreeBlock(m_data, m_capAndFlags << 4, 0x15);
        }
    }
};

static inline float invLen3(float lenSq) {
    if (lenSq == 0.0f) {
        return 0.0f;
    }
    return 1.0f / sqrtf(lenSq);
}

void FUN_00b2e2f0(Mesh* mesh, int startVert, int endVert, Params* params, unsigned char* outChanged) {
    *outChanged = 0;
    if (!params->m_enabled) {
        return;
    }

    HalfEdge* edges = mesh->m_edges;
    hkVec4* verts = mesh->m_verts;

    for (int i = 0; i < mesh->m_numEdges; ++i) {
        mesh->m_edges[i].flag = 0;
    }

    for (int i = 0; i < mesh->m_numEdges; ++i) {
        HalfEdge* e = &mesh->m_edges[i];
        if (e->flag == 1) {
            continue;
        }
        HalfEdge* twin = &edges[e->twin];
        e->flag = 1;
        twin->flag = 1;

        int i0 = e->a;
        int i1 = twin->a;
        hkVec4* v0 = &verts[i0];
        hkVec4* v1 = &verts[i1];

        float dx = v1->x - v0->x;
        float dy = v1->y - v0->y;
        float dz = v1->z - v0->z;
        float maxProj = dz * dz + dy * dy + dx * dx;
        float minProj = 1e-6f;
        int minIdx = i0;
        int maxIdx = i1;

        hkArrayInt collinear;

        if (i1 != i0 && v0->w == 0.0f && v1->w == 0.0f) {
            for (int v = startVert; v < endVert + 1; ++v) {
                if (v == i0 || v == i1 || verts[v].w != 0.0f) {
                    continue;
                }
                float px = verts[v].x - v0->x;
                float py = verts[v].y - v0->y;
                float pz = verts[v].z - v0->z;
                float proj = pz * dz + py * dy + px * dx;

                float cx = pz * dy - py * dz;
                float cy = dz * px - dx * pz;
                float cz = py * dx - px * dy;
                if (cz * cz + cy * cy + cx * cx < params->m_collinTol) {
                    if (proj < minProj) {
                        collinear.pushBack(minIdx);
                        minIdx = v;
                        minProj = proj;
                    } else if (proj <= maxProj) {
                        collinear.pushBack(v);
                    } else {
                        collinear.pushBack(maxIdx);
                        maxIdx = v;
                        maxProj = proj;
                    }
                }
            }
        }

        for (int j = 0; j < collinear.m_size; ++j) {
            int idx = collinear.m_data[j];
            if (idx != minIdx && idx != maxIdx) {
                verts[idx].w = 1.0f;
                *outChanged = 1;
            }
        }
    }

    for (int i = 0; i < mesh->m_numEdges; ++i) {
        mesh->m_edges[i].flag = 0;
    }

    if ((endVert - startVert) <= 2 || mesh->m_numEdges <= 2) {
        return;
    }

    for (int k = startVert; k < endVert + 1; ++k) {
        if (verts[k].w != 0.0f) {
            continue;
        }
        hkArrayVec4 normals;
        for (int i = 0; i < mesh->m_numEdges; ++i) {
            if (mesh->m_edges[i].flag != 1 && mesh->m_edges[i].a == (unsigned short)k) {
                mesh->m_edges[i].flag = 1;
                HalfEdge* startEdge = &edges[mesh->m_edges[i].twin];
                HalfEdge* cur = startEdge;
                do {
                    edges[cur->next].flag = 1;
                    hkVec4* va = &verts[edges[cur->next].a];
                    hkVec4* vb = &verts[cur->a];
                    hkVec4* vc = &verts[edges[edges[cur->next].next].a];

                    float e1x = vb->x - va->x;
                    float e1y = vb->y - va->y;
                    float e1z = vb->z - va->z;
                    float e2x = vc->x - va->x;
                    float e2y = vc->y - va->y;
                    float e2z = vc->z - va->z;

                    hkVec4& n = normals.expandOne();
                    float nx = e1y * e2z - e1z * e2y;
                    float ny = e2x * e1z - e1x * e2z;
                    float nz = e2y * e1x - e2x * e1y;
                    float inv = invLen3(nz * nz + nx * nx + ny * ny);
                    n.x = inv * nx;
                    n.y = inv * ny;
                    n.z = inv * nz;
                    n.w = 0.0f;

                    cur = &edges[edges[cur->next].twin];
                } while (cur != startEdge);
            }
        }

        if (normals.m_size > 0) {
            float sx = 0.0f, sy = 0.0f, sz = 0.0f;
            for (int j = 0; j < normals.m_size; ++j) {
                sx += normals.m_data[j].x;
                sy += normals.m_data[j].y;
                sz += normals.m_data[j].z;
            }
            float lenSq = sy * sy + sx * sx + sz * sz;
            float tol = params->m_coplanTol;
            if (lenSq > tol) {
                float inv = invLen3(lenSq);
                sx *= inv;
                sy *= inv;
                sz *= inv;
                bool allCoplanar = true;
                for (int j = 0; j < normals.m_size; ++j) {
                    float dot = normals.m_data[j].z * sz + normals.m_data[j].x * sx + normals.m_data[j].y * sy;
                    if (dot < 1.0f - tol) {
                        allCoplanar = false;
                        break;
                    }
                }
                if (allCoplanar) {
                    verts[k].w = 1.0f;
                    *outChanged = 1;
                }
            }
        }
    }
}
