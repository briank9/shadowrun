// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Fills a closed outline with triangles by cutting off its corners one after another; writes the point numbers of the triangles.
// NAME: XuiPointRing_Triangulate
void __stdcall Pool_FreeSlotLocked(void* p);

struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };

struct Vec2 {
    float x, y;
    bool Equals(const Vec2* o);
};

struct PtNode {
    short id;
    short pad;
    Vec2 pos;
    bool ear;
    PtNode* next;
    PtNode* prev;
};

struct Poly {
    float minx, miny, maxx, maxy;
    PtNode* head;
    int count;
    bool IsEar(PtNode* prev, PtNode* next);
    void RefreshMutualFlags();
    void ClearLinkList();
    long Triangulate(unsigned short* out, int cap, short base);
};

// FUNCTION: 00ba502b
long Poly::Triangulate(unsigned short* out, int cap, short base)
{
    if (out == 0) return 0x80004003;
    if (count < 3) return 0x8000ffff;
    if ((unsigned int)cap < (unsigned int)((count - 3) * 6)) return 0x80070057;
    PtNode* h = head;
    PtNode* last = h->prev;
    if (last->pos.Equals(&h->pos)) {
        last->prev->next = h;
        head->prev = last->prev;
        Pool_FreeSlotLocked(last);
        count--;
    }
    int idx;
    bool stuck;
    unsigned short* p;
    cap = count;
    RefreshMutualFlags();
    idx = 0;
    stuck = false;
    if (cap > 3) {
    p = out + 2;
    do {
        PtNode* h = head;
        PtNode* n = h;
        hkBool done = false;
        do {
            if (done) break;
            if (n->ear || stuck) {
                PtNode* next = n->next;
                PtNode* prev = n->prev;
                PtNode* nn = next->next;
                PtNode* pp = prev->prev;
                p[-2] = n->id + base;
                idx += 3;
                p[-1] = next->id + base;
                p[0] = prev->id + base;
                p += 3;
                prev->ear = IsEar(pp, next);
                next->ear = IsEar(prev, nn);
                Pool_FreeSlotLocked(n);
                cap--;
                prev->next = next;
                next->prev = prev;
                head = next;
                stuck = false;
                done = true;
                continue;
            }
            n = n->next;
            if (n == h) { stuck = true; done = true; continue; }
        } while (true);
    } while (cap > 3);
    }
    if (cap < 3) {
        ClearLinkList();
        return 0x8000ffff;
    }
    unsigned short* o = out;
    o[idx] = head->id + base;
    o[idx + 1] = head->next->id + base;
    o[idx + 2] = head->prev->id + base;
    ClearLinkList();
    return 0;
}
