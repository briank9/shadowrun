// STATUS: 12.0% (new from disassembly; SSE2 math + 16-entry loop + 6 OutWriter::Write calls)
// FUNCTION: 005e83f0
// FLAGS: /O2 /Gy /arch:SSE2

struct GlobalSub2 {
    char pad[0x30];
    char* table[2];
};

struct GlobalSub1 {
    char pad[0x3c0];
    GlobalSub2** sub2;
};

extern GlobalSub1* g_ctx; // 0x1279d80
extern double g_d1; // 0xf1d628
extern double g_d2; // 0xf1cd88
extern double g_d3; // 0xf0b0d0
extern double g_d4; // 0xf2e250

struct EntryRec {
    int f0;
    int f4;
    int f8;
    EntryRec(); // 0x5e6e40
};

struct Item38 {
    int f0;
    unsigned short f4;
    unsigned short pad6;
    unsigned short f8;
    char pada[0x2e];

    bool Match(Item38* base); // 0x5fcff0
    void Apply(EntryRec* rec, void* param); // 0x6009d0
};

struct OutWriter {
    void Write(const void* data); // 0x5d5d00
};

struct Param {
    int type;
    int idx;
    int key;
    int padc;
    int pad10;
    float f14;
    float f18;
    float f1c;
};

int __cdecl GetIdx(int k); // 0x5fd3e0
void __cdecl QueryEntry(int key, int i, int zero, EntryRec* out, void* tbl); // 0x5da4a0

struct Manager {
    Item38 items[16];
    void Update(Param* p, OutWriter* out);
};

void Manager::Update(Param* p, OutWriter* out) {
    GlobalSub2* s2 = *g_ctx->sub2;
    int tblIdx = (p->type == 1 || p->type == 4 || p->type == 3) ? 1 : 0;
    void* entry = s2->table[tblIdx * 2] + (p->idx << 6);
    float val = *(float*)((char*)entry + 0xc);

    bool found = false;
    for (int i = 0; i < 16; ++i) {
        if (items[i].Match(&items[0])) {
            found = true;
            break;
        }
    }

    if (found || items[0].f4 != 0xffff) {
        for (int j = 0; j < 16; ++j) {
            EntryRec rec;
            QueryEntry(p->key, j, 0, &rec, entry);
            if (rec.f4 != -1) {
                items[j].Apply(&rec, p);
            }
        }
        return;
    }

    float r = (float)((double)val * g_d1 * g_d2);
    float v18 = (float)((double)p->f18 + g_d3);
    float x0 = (float)((double)p->f14 - (double)r);
    float y0 = (float)((double)p->f1c - (double)r);
    int id = GetIdx(items[0].f8 & 0xfff);

    struct RecOut {
        float x, y, z;
        int id;
    } o;
    o.x = x0; o.y = r; o.z = v18; o.id = id;
    out->Write(&o);

    double d = (double)val * g_d4;
    float x1 = (float)((double)p->f14 + d + (double)r);
    o.x = x1;
    out->Write(&o);
    out->Write(&o);

    float y1 = (float)((double)p->f1c + d + (double)r);
    o.x = y1; o.y = r; o.z = v18;
    out->Write(&o);
    out->Write(&o);

    o.x = x1; o.y = y0;
    out->Write(&o);
}
