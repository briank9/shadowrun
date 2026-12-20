// FUNCTION: 00c1ea40
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern const float g_eps_f30dc4;
extern const double g_d_f1d258;
extern const double g_d_fc9b90;

struct HkPlane {
    float nx, ny, nz, dist;
    float vx, vy, vz, vw;
    float pad[8]; // total 0x40 bytes
};

struct HkRowState {
    unsigned char active;
    unsigned char b1;
    unsigned char pad[2];
    float f4;
    float f8;
    int fc;
};

struct HkSolverIn {
    float p[4];         // +0x00
    float v[4];         // +0x10
    float pad20[8];     // +0x20
    float m_maxT;       // +0x40
    float m_limitT;     // +0x44
    HkPlane* m_planes;  // +0x48
    int m_numPlanes;    // +0x4c
};

struct HkSolverOut {
    float p[4];         // +0x00
    float v[4];         // +0x10
    float m_t;          // +0x20
    HkRowState* m_rows; // +0x24
};

struct HkActive {
    int idx;
    HkPlane* plane;
    HkRowState* state;
};

extern "C" void __cdecl hk_00c1e5e0(HkActive* active);

extern "C" void __cdecl Solver_ResolveConstraintRows(HkSolverIn* in, HkSolverOut* out) {
    float t = 0.0f;
    float rem = in->m_maxT;
    int numActive = 0;

    out->v[0] = in->v[0];
    out->v[1] = in->v[1];
    out->v[2] = in->v[2];
    out->v[3] = in->v[3];
    out->p[0] = in->p[0];
    out->p[1] = in->p[1];
    out->p[2] = in->p[2];
    out->p[3] = in->p[3];

    for (int i = 0; i < in->m_numPlanes; ++i) {
        HkRowState* r = &out->m_rows[i];
        r->f4 = 0.0f;
        r->f8 = 0.0f;
        r->b1 = 0;
        r->active = 0;
        r->fc = 0;
    }

    HkActive active[3];

    while (rem >= 0.0f) {
        int bestIdx = -1;
        float bestDt = rem;

        for (int i = 0; i < in->m_numPlanes; ++i) {
            if (numActive >= 1 && active[0].idx == i) continue;
            if (numActive >= 2 && active[1].idx == i) continue;
            if (numActive >= 3 && active[2].idx == i) continue;
            if (out->m_rows[i].fc != 0) continue;

            HkPlane* pl = &in->m_planes[i];
            float dx = out->v[0] - pl->vx;
            float dy = out->v[1] - pl->vy;
            float dz = out->v[2] - pl->vz;
            float denom = -(pl->ny * dy + pl->nx * dx + pl->nz * dz);
            if (denom >= 0.0f) continue;

            float negT = -t;
            float px = out->p[0] + negT * pl->vx;
            float py = out->p[1] + negT * pl->vy;
            float pz = out->p[2] + negT * pl->vz;
            float dist = pl->nx * px + pl->ny * py + pl->nz * pz + pl->dist;
            if (dist <= g_eps_f30dc4) {
                dist = 0.0f;
            }
            dist = out->m_rows[i].f8 + dist;
            if (dist < denom * bestDt) {
                bestDt = dist / denom;
                bestIdx = i;
            }
        }

        if (bestDt > (float)g_d_f1d258) {
            t += bestDt;
            rem -= bestDt;
            out->p[0] += out->v[0] * bestDt;
            out->p[1] += out->v[1] * bestDt;
            out->p[2] += out->v[2] * bestDt;
            out->p[3] += out->v[3] * bestDt;
            for (int i = 0; i < numActive; ++i) {
                active[i].state->f4 += bestDt;
                active[i].state->active = 1;
            }
            out->m_t = t;
            if (in->m_limitT < t) {
                return;
            }
        }

        if (bestIdx < 0) {
            out->m_t = in->m_maxT;
            return;
        }

        HkActive* a = &active[numActive++];
        a->plane = &in->m_planes[bestIdx];
        HkRowState* s = &out->m_rows[bestIdx];
        a->state = s;
        float eps = s->f8 + (float)g_d_fc9b90;
        s->f8 = eps + eps;
        a->idx = bestIdx;
        hk_00c1e5e0(active);
    }
}
