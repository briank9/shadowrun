// STATUS: 52.3% (insn 90.2%) updateAxis-style 4-loop sweep; loop1 copy/bottom order, store vs yz-test scheduling, loop3 idx reload differ
// FUNCTION: 00b27380
// FLAGS: /O2 /Ob2

struct Endpoint {
    unsigned short m_value;
    unsigned short m_bpIdx;
};

struct Bp {
    unsigned int m_yz0;
    unsigned int m_yz1;
    unsigned short m_min0;
    unsigned short m_max0;
    unsigned int m_payload;

    inline unsigned int yzDisjoint(const Bp* o) const {
        return ((m_yz1 - o->m_yz0) | (o->m_yz1 - m_yz0)) & 0x80008000;
    }
};

struct SweepObj {
    char pad00[0x7c];
    Endpoint* m_markers;
    char pad80[0x28];
    char* m_a8;
};

void __fastcall fn_00b1f890(char* self, Bp* a, unsigned short idx, Bp* b, void* pairs);
void __fastcall fn_00b1f920(char* self, Bp* a, unsigned short idx, Bp* b, void* pairs);

void __cdecl Havok_FUN_00b27380(
    SweepObj* sweep,
    Bp* bps,
    Bp* bp,
    unsigned int bpIdx,
    unsigned int newMin0,
    unsigned int newMax0,
    void* newPairs,
    void* delPairs)
{
    {
        int idx = bp->m_min0;
        Endpoint* p = sweep->m_markers + idx;
        unsigned int v = p[-1].m_value;
        while (newMin0 < v) {
            Bp* other = bps + p[-1].m_bpIdx;
            *p = p[-1];
            if (v & 1) {
                other->m_max0 = idx;
                if (!/*OV1*/other->yzDisjoint(bp)) {
                    fn_00b1f890(sweep->m_a8, bp, (unsigned short)bpIdx, other, newPairs);
                }
            } else {
                other->m_min0 = idx;
            }
            p--;
            p->m_bpIdx = (unsigned short)bpIdx;
            idx--;
            v = p[-1].m_value;
        }
        bp->m_min0 = idx;
        p->m_value = (unsigned short)newMin0;
    }

    {
        int idx = bp->m_max0;
        Endpoint* p = sweep->m_markers + idx;
        int delta = 0;
        unsigned int v = p[1].m_value;
        while (newMax0 > v) {
            p++;
            Bp* other = bps + p->m_bpIdx;
            delta++;
            p[-1] = *p;
            p->m_bpIdx = (unsigned short)bpIdx;
            if ((v & 1) == 0) {
                other->m_min0--;
                if (!/*OV2*/other->yzDisjoint(bp)) {
                    fn_00b1f890(sweep->m_a8, bp, (unsigned short)bpIdx, other, newPairs);
                }
            } else {
                other->m_max0--;
            }
            v = p[1].m_value;
        }
        bp->m_max0 += delta;
    }

    {
        int idx = bp->m_max0;
        Endpoint* p = sweep->m_markers + idx;
        int delta = 0;
        unsigned int v = p[-1].m_value;
        while (newMax0 < v) {
            Bp* other = bps + p[-1].m_bpIdx;
            delta--;
            p--;
            p[1] = *p;
            p->m_bpIdx = (unsigned short)bpIdx;
            if ((v & 1) == 0) {
                other->m_min0++;
                if (!/*OV3*/other->yzDisjoint(bp)) {
                    fn_00b1f920(sweep->m_a8, bp, (unsigned short)bpIdx, other, delPairs);
                }
            } else {
                other->m_max0++;
            }
            v = p[-1].m_value;
        }
        bp->m_max0 += delta;
        p->m_value = (unsigned short)newMax0;
    }

    {
        int idx = bp->m_min0;
        Endpoint* p = sweep->m_markers + idx;
        int delta = 0;
        unsigned int v = p[1].m_value;
        while (newMin0 > v) {
            p++;
            Bp* other = bps + p->m_bpIdx;
            delta++;
            p[-1] = *p;
            p->m_bpIdx = (unsigned short)bpIdx;
            if (v & 1) {
                other->m_max0--;
                if (!/*OV4*/other->yzDisjoint(bp)) {
                    fn_00b1f920(sweep->m_a8, bp, (unsigned short)bpIdx, other, delPairs);
                }
            } else {
                other->m_min0--;
            }
            v = p[1].m_value;
        }
        bp->m_min0 += delta;
        p->m_value = (unsigned short)newMin0;
    }
}
