// STATUS: PARTIAL (21.4%, new from NOFILE)
// FUNCTION: 0x006009d0
// FLAGS: /O2 /Ob2 /arch:SSE2

struct Vertex {
    float x, y, z;
    unsigned int color;
};

struct Renderer {
    void Emit(const Vertex* v);
};

struct HeightArray {
    bool IsUniform();
    bool HasEdge(int i);
};

struct HeaderArray {
    bool IsValid();
};

struct TableEntry {
    float f0, f4;
    float baseY;
    float cellSize;
    float heightStep;
};

struct BoxParams {
    int type;
    int index;
    int pad8, padc, pad10;
    float minX, minY, minZ;
};

extern "C" {
extern unsigned char* g_1279d80;
extern double DAT_00f1d628;
extern double DAT_00f1cd88;
extern double DAT_00f0b0d0;
extern float DAT_00f0b114;
unsigned int __cdecl FUN_005fd3e0(int id);
void __cdecl FUN_005d89e0(int idx, int* ox, int* oz);
}

struct Node006009d0 {
    unsigned short m0, m2, m4, m6;
    unsigned short hdr[16];
    unsigned char h[16];

    void __thiscall Render(const BoxParams* b, Renderer* r);
};

void __thiscall Node006009d0::Render(const BoxParams* b, Renderer* r) {
    unsigned char* p1 = *(unsigned char**)(g_1279d80 + 0x3c0);
    unsigned char* p0 = *(unsigned char**)p1;
    int sel = (b->type == 1 || b->type == 4 || b->type == 3) ? 1 : 0;
    const TableEntry* e = (const TableEntry*)(*(unsigned char**)(p0 + sel * 8 + 0x30) + (b->index << 6));

    if (!m4) {
        return;
    }

    if (m2 == 0xffff && m4 == 0xffff && m0 == 0xffff && m6 == 0) {
        if (((HeightArray*)h)->IsUniform() && ((HeaderArray*)hdr)->IsValid()) {
            double span = (double)e->cellSize * DAT_00f1d628;
            float half = (float)(span * DAT_00f1cd88);
            float x0 = (float)((double)b->minX - (double)half);
            float z0 = (float)((double)b->minZ - (double)half);
            float y = (float)((double)b->minY + DAT_00f0b0d0);
            float x1 = (float)((double)b->minX + span + (double)half);
            float z1 = (float)((double)b->minZ + span + (double)half);
            Vertex v = { x0, y, z0, FUN_005fd3e0(hdr[0] & 0xfff) };
            r->Emit(&v);
            v.z = z1; r->Emit(&v);
            r->Emit(&v);
            v.x = x1; v.z = z1; r->Emit(&v);
            r->Emit(&v);
            v.x = x1; v.z = z0; r->Emit(&v);
            r->Emit(&v);
            v.x = x0; r->Emit(&v);
            return;
        }
    }

    for (int i = 0; i < 16; ++i) {
        unsigned int bit = 1u << i;
        if (!(bit & m0)) continue;
        if (!(bit & m4)) {
            float fh = (float)((double)(h[i] & 0x7f) * (double)e->heightStep);
            if (fh <= DAT_00f0b114) continue;
        }
        unsigned short w = hdr[i];
        if ((w & 0xfff) == 0xff2) continue;

        int ix = 0, iz = 0;
        float cs = e->cellSize;
        FUN_005d89e0(i, &ix, &iz);
        float cx = (float)((double)b->minX + (double)(float)((double)(float)ix * (double)cs));
        float cz = (float)((double)b->minZ + (double)(float)((double)(float)iz * (double)cs));
        float half = (float)(((double)cs * DAT_00f1d628) * DAT_00f1cd88);
        unsigned int c = FUN_005fd3e0(w & 0xfff);
        if (!(bit & m4)) c = 0xff33334du;

        float hi = (float)((double)(h[i] & 0x7f) * (double)e->heightStep);
        float h0 = (float)((double)(h[0] & 0x7f) * (double)e->heightStep);
        float y = (float)(((double)hi - (double)h0) + DAT_00f0b0d0 + (double)b->minY);
        float x0 = (float)((double)cx - (double)half);
        float z0 = (float)((double)cz - (double)half);
        float x1 = (float)((double)cx + (double)half);
        float z1 = (float)((double)cz + (double)half);

        Vertex v = { x0, y, z0, c };
        r->Emit(&v);
        v.z = z1; r->Emit(&v);
        r->Emit(&v);
        v.x = x1; v.z = z1; r->Emit(&v);
        r->Emit(&v);
        v.x = x1; v.z = z0; r->Emit(&v);
        r->Emit(&v);
        v.x = x0; r->Emit(&v);

        if (((HeightArray*)h)->HasEdge(i)) {
            v.x = cx; v.y = y; v.z = z0; r->Emit(&v);
            v.x = cx; v.z = z1; r->Emit(&v);
        }
        if (!(w & 0x8000)) {
            v.x = x0; v.y = y; v.z = z0; v.color = 0xffffd9bau; r->Emit(&v);
            v.x = x1; v.z = z1; r->Emit(&v);
        }
        if (!(w & 0x4000)) {
            v.x = x0; v.y = y; v.z = z1; v.color = 0xfffff200u; r->Emit(&v);
            v.x = x1; v.z = z0; r->Emit(&v);
        }
        v.x = cx; v.y = y; v.z = cz; v.color = c; r->Emit(&v);
        v.y = (float)(((double)e->baseY - (double)hi) + (double)y); r->Emit(&v);
    }
}
