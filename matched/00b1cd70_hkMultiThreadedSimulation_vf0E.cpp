// FUNCTION: 0x00b1cd70
// STATUS: PARTIAL 4.2%
// NAME: hkMultiThreadedSimulation::vf0E
// FLAGS: /O2 /Gy /GS- /EHs-c-

#include <string.h>
#include <intrin.h>

typedef unsigned long DWORD;
typedef void* LPVOID;

struct TlsMonitor {
    void* pad0;
    unsigned int* cur;
    void* pad1;
    unsigned int* end;
};

struct TlsStackAlloc {
    void** vtbl;
    unsigned char pad[0x1c];
    unsigned char* cur;
    unsigned char* end;
    void* lastBig;
    unsigned char* limit;
};

static __inline LPVOID hk_TlsGetValue(DWORD idx) {
    return ((LPVOID (__stdcall *)(DWORD))(*(void**)0x0198b184))(idx);
}

static __inline void* stackAlloc(unsigned int size, unsigned int& alignedOut) {
    TlsStackAlloc* s = (TlsStackAlloc*)hk_TlsGetValue(*(DWORD*)0x0195b754);
    alignedOut = (size + 16) & 0xfffffff0;
    unsigned char* cur = s->cur;
    if (cur + alignedOut > s->limit) {
        return ((void* (__thiscall *)(TlsStackAlloc*, unsigned int))s->vtbl[0x14 / 4])(s, alignedOut);
    }
    s->cur = cur + alignedOut;
    return cur;
}

static __inline void stackFree(void* ptr) {
    TlsStackAlloc* s = (TlsStackAlloc*)hk_TlsGetValue(*(DWORD*)0x0195b754);
    s->cur = (unsigned char*)ptr;
    if (ptr == s->lastBig) {
        ((void (__thiscall *)(TlsStackAlloc*, void*))s->vtbl[0x18 / 4])(s, ptr);
    }
}

static __inline void poolFree(void* ptr, unsigned int size) {
    void* p = hk_TlsGetValue(*(DWORD*)0x0195b754);
    ((void (__thiscall *)(void*, void*, unsigned int, int))0x00a49ce0)(p, ptr, size, 0x15);
}

struct ConstraintArray {
    unsigned char* data;
    int size;
};

struct MultiThreadedSim {
    unsigned char pad0[0x30];
    ConstraintArray m_constraints;
    unsigned char pad1[0x04];
    void* m_solver;
};

struct ToiEvent {
    float time;
    unsigned char* entityA;
    unsigned char* entityB;
    unsigned char pad[0x0c];
    void* contactMgr;
};

struct MultiThreadedSimEx : MultiThreadedSim {
    void hk_00b1cd70(unsigned char* island, ToiEvent* ev, float dt);
};
void MultiThreadedSimEx::hk_00b1cd70(unsigned char* island, ToiEvent* ev, float dt) {
        MultiThreadedSim* self = this;
    unsigned char* flagPtr = (unsigned char*)0x01986184;
    if (*flagPtr == 0) {
        *flagPtr = ((unsigned char (__cdecl *)(int))0x00c1cb60)(3);
        if (*flagPtr == 0) return;
    }

    struct Info {
        int a, b, c, d, e, f;
        void* g;
        int h;
    } info = { 2, 1000, 1000, 4, 4, 0, 0, 0 };

    typedef int (__thiscall *VfnQuery)(void*, ToiEvent*, ConstraintArray*, Info*);
    if ((*(VfnQuery**)self->m_solver)[0x08 / 4](self->m_solver, ev, &self->m_constraints, &info) == 1) {
        return;
    }

    *(int*)(island + 0x80) += 1;

    float t0 = ev->time;
    float t1 = *(float*)(*(unsigned char**)(island + 0x08) + 0x14);
    float subDt = t1 - t0;
    float invSubDt = 1.0f / subDt;
    float stepInfo[4] = { t0, t1, subDt, invSubDt };

    unsigned char buf1[0x50];
    ((void (__thiscall *)(void*, void*))0x00b1d590)(buf1, island + 0x1a0);

    float solverParams[6];
    solverParams[0] = dt;
    solverParams[1] = 1.0f / dt;
    *(int*)(solverParams + 2) = 1;
    *(int*)(solverParams + 3) = 1;
    solverParams[5] = 1.0f;

    unsigned char tmpMat[0x20];
    memset(tmpMat, 0, sizeof(tmpMat));
    ((void (__thiscall *)(void*, float, float))0x00aa4140)(buf1, 0.5f, 1.4f);

    unsigned char stateBuf[0x50];
    ((void (__thiscall *)(void*, void*, void*))0x00ac6af0)(stateBuf, buf1, stepInfo);

    unsigned char solverCtx[0x50];
    ((void (__cdecl *)(void*, void*, void*, int, int, void*))0x00ad3880)(stepInfo, tmpMat, solverCtx, info.c, info.d, stateBuf);

    {
        TlsMonitor* m = (TlsMonitor*)hk_TlsGetValue(*(DWORD*)0x0195b8f8);
        unsigned int* p = m->cur;
        if (p < m->end) {
            p[0] = 0x00fea970;
            p[3] = 0x00fea964;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p[1] = t;
            m->cur = p + 4;
        }
    }

    unsigned char* islA = (ev->entityA[0xa8] == 7) ? *(unsigned char**)(ev->entityB + 0x90) : *(unsigned char**)(ev->entityA + 0x90);
    unsigned int numBodies = *(unsigned int*)(islA + 0x50);
    unsigned int alignedSize = 0;
    void* bodyFlags = stackAlloc(numBodies, alignedSize);
    memset(bodyFlags, 0, numBodies);
    info.g = bodyFlags;

    struct EntityArr {
        unsigned char** data;
        int size;
        unsigned int cap;
    };
    unsigned char smallBuf[0xf4];
    EntityArr entities = { (unsigned char**)smallBuf, 0, 0x80000040u };

    unsigned char solveOut[0x50];
    int res = ((int (__cdecl *)(void*, void*, ToiEvent*, void*, unsigned char*, EntityArr*, void**))0x00b1bcb0)(
        solveOut, stateBuf, ev, self->m_solver, island, &entities, &info.g);
    ((void (__cdecl *)(void*))0x00ad39b0)(stateBuf);

    unsigned char* isl = (ev->entityA[0xa8] == 7) ? *(unsigned char**)(ev->entityB + 0x90) : *(unsigned char**)(ev->entityA + 0x90);
    typedef void (__thiscall *VfnRemove)(void*, void*, void*, void*, void*);
    (*(VfnRemove**)ev->contactMgr)[0x1c / 4](ev->contactMgr, ev->entityA + 0x10, ev->entityB + 0x10, isl, &ev->contactMgr - 2);

    if (res == 0) {
        for (int i = self->m_constraints.size - 1; i >= 0; --i) {
            unsigned char* c = self->m_constraints.data + i * 0x40;
            unsigned char* a = *(unsigned char**)(c + 0x04);
            unsigned char* b = *(unsigned char**)(c + 0x08);
            if ((*(unsigned char**)(a + 0x90) == islA && ((unsigned char*)bodyFlags)[*(unsigned short*)(a + 0x68)] == 8) ||
                (*(unsigned char**)(b + 0x90) == islA && ((unsigned char*)bodyFlags)[*(unsigned short*)(b + 0x68)] == 8)) {
                unsigned char* ci = (a[0xa8] == 7) ? *(unsigned char**)(b + 0x90) : *(unsigned char**)(a + 0x90);
                void* cm = *(void**)(c + 0x18);
                (*(VfnRemove**)cm)[0x1c / 4](cm, a + 0x10, b + 0x10, ci, c + 0x10);
                self->m_constraints.size -= 1;
                unsigned char* last = self->m_constraints.data + self->m_constraints.size * 0x40;
                memcpy(c, last, 0x40);
            }
        }

        {
            TlsMonitor* m = (TlsMonitor*)hk_TlsGetValue(*(DWORD*)0x0195b8f8);
            unsigned int* p = m->cur;
            if (p < m->end) {
                p[0] = 0x00fce590;
                _ReadWriteBarrier();
                volatile unsigned int t = (unsigned int)__rdtsc();
                p[1] = t;
                m->cur = p + 3;
            }
        }

        unsigned char stepOut[0x10];
        ((void (__thiscall *)(void*, float, float))0x00aab000)(stepOut, ev->time, *(float*)(island + 0x14));
        unsigned char* colIn = *(unsigned char**)(island + 0x68);
        memcpy(colIn + 0x20, stepOut, 16);

        if (entities.size != 0) {
            ((void (__thiscall *)(void*, unsigned char**, int, unsigned char*, int))0x00b1b430)(
                self, entities.data, entities.size, island, 0);
            unsigned char* memState = *(unsigned char**)0x0195b8e4;
            if (*(int*)(memState + 4) != 1) {
                unsigned char* firstIsl = *(unsigned char**)(entities.data[0] + 0x90);
                unsigned int n2 = *(unsigned int*)(firstIsl + 0x50);
                unsigned int al2 = 0;
                unsigned char* visited = (unsigned char*)stackAlloc(n2, al2);
                unsigned int visCap = n2 | 0x80000000u;
                memset(visited, 0, n2);

                unsigned char collector[0x3020];
                for (int i = 0; i < entities.size; ++i) {
                    unsigned char* ent = entities.data[i];
                    visited[*(unsigned short*)(ent + 0x68)] = 1;
                    int numAgents = *(int*)(ent + 0x38);
                    unsigned char* agents = *(unsigned char**)(ent + 0x34);
                    for (int j = 0; j < numAgents; ++j) {
                        unsigned char* ag = *(unsigned char**)(agents + j * 8);
                        unsigned char* other = *(unsigned char**)(agents + j * 8 + 4);
                        other += *(signed char*)(other + 0x10);
                        if (*(unsigned char**)(other + 0x90) == firstIsl && visited[*(unsigned short*)(other + 0x68)] != 0) {
                            continue;
                        }
                        *(float*)(collector + 0x301c) = 3.402823466e+38f;
                        unsigned char* base = *(unsigned char**)colIn;
                        unsigned char* disp = base + 0x1b00 + (*(signed char*)(ag + 0x10)) * 0x3c;
                        *(void**)(colIn + 0x30) = disp;
                        colIn[0x10] = disp[0x10];
                        ((void (__cdecl *)(void*, void*, void*, void*))0x00b18550)(ag, colIn, collector, *(void**)(ag + 0x0c));

                        memState = *(unsigned char**)0x0195b8e4;
                        int used = *(int*)(memState + 0x28) + *(int*)(memState + 0x14);
                        if (*(int*)(memState + 0x08) <= used) {
                            *(int*)(memState + 0x04) = 1;
                        }
                        if (*(int*)(memState + 0x04) == 1) {
                            break;
                        }
                        if (*(float*)(collector + 0x301c) != 3.402823466e+38f) {
                            ((void (__thiscall *)(void*, void*, void*))0x00b19fb0)(self, collector, ag);
                        }
                    }
                }
                stackFree(visited);
                if ((int)visCap >= 0) {
                    poolFree(visited, visCap & 0x3fffffffu);
                }
            }
        }
    }

    if ((int)entities.cap >= 0) {
        poolFree(entities.data, (entities.cap & 0x3fffffffu) * 4);
    }
    stackFree(bodyFlags);

    typedef void (__thiscall *VfnFinish)(void*, ToiEvent*, ConstraintArray*, float*);
    (*(VfnFinish**)self->m_solver)[0x14 / 4](self->m_solver, ev, &self->m_constraints, stepInfo);

    *(int*)(island + 0x80) -= 1;
    if (*(int*)(island + 0x80) == 0 && *(int*)(island + 0x7c) != 0 && island[0x88] == 0) {
        ((void (__thiscall *)(void*))0x00aa4650)(island);
    }

    {
        TlsMonitor* m = (TlsMonitor*)hk_TlsGetValue(*(DWORD*)0x0195b8f8);
        unsigned int* p = m->cur;
        if (p < m->end) {
            p[0] = 0x00fc9640;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p[1] = t;
            m->cur = p + 3;
        }
    }
}
