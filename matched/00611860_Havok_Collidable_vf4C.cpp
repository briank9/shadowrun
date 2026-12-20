// STATUS: 5.4% (/O2 /Gy /EHsc /GS /arch:SSE2, volatile HEntry u64 compare, __thiscall BuildOrthonormalFrame)
// FUNCTION: 00611860
// FLAGS: /O2 /Gy /EHsc /GS /arch:SSE2
#include <math.h>
struct HEntry {
    int ptr;
    int check;
};
extern HEntry g_HandleTable[];
extern "C" void __cdecl Obj_ProcessAndSerialize();

struct Mat34 {
    float m[12];
    void __thiscall BuildOrthonormalFrame(void* v, int a, int b, int c);
};

struct C611_Effect {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(void* p);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(void* p);
    virtual void vf28();
    virtual void vf2C(float f);
    char pad[0xdc];
    C611_Effect(int a, void* b, int c, int d, void* e, int f, int g, void (*fn)());
};

struct C611_Hit {
    char pad00[4];
    float dist;
    float f08;
    char pad0c[4];
    int m10;
    char pad14[4];
    float normal[3];
    float pos[3];
    unsigned char valid;
    char pad31[3];
};

struct C611_List {
    C611_Hit* data;
    int count;
};

struct Collidable {
    virtual void vf00();
    virtual void vf04(); virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(); virtual void vf48(); virtual void vf4C_slot(); virtual void vf50();
    virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60();
    virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70();
    virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80();
    virtual void vf84(); virtual void vf88();
    virtual void vf8C(void* out);
    virtual void vf90(); virtual void vf94();
    virtual void* vf98(int,int,int,int,int,int,int,int);
    char pad04[0x18];
    unsigned int m_handle;
    char pad20[0x74];
    int m_count;
    unsigned int m_98;
    float m_9c;
    void __thiscall vf4C(unsigned int mask, C611_List* list);
};

void __thiscall Collidable::vf4C(unsigned int mask, C611_List* list) {
    unsigned int idx = m_handle & 0xffff;
    volatile HEntry e = g_HandleTable[idx];
    int ptr = e.ptr;
    if ((unsigned __int64)e.check != (unsigned __int64)m_handle) {
        ptr = 0;
    }
    if (*(int*)(ptr + 0x70) == 0 && *(int*)(ptr + 0x74) == 0) return;
    if (!mask) return;
    float best = 0.0f;
    int bestIdx = -1;
    int i = 0;
    do {
        if ((mask & 1) && list->data[i].valid) {
            float d = (float)fabs((double)list->data[i].dist);
            if (d > best) {
                best = d;
                bestIdx = i;
            }
        }
        ++i;
        mask >>= 1;
    } while (mask);
    if (bestIdx < 0 || bestIdx >= list->count) return;
    C611_Hit* h = &list->data[bestIdx];
    Mat34 mat = {1,0,0, 0,1,0, 0,0,1, h->pos[0], h->pos[1], h->pos[2]};
    mat.BuildOrthonormalFrame(h->normal, 1, 0, 2);
    char buf[52];
    vf8C(buf);
    C611_Effect* fx = new C611_Effect(ptr + 0x70, &h->m10, 3, 0, &mat, 0, 0, Obj_ProcessAndSerialize);
    void* target = vf98(0,0,0,0,0,0,0,0);
    fx->vf18(target);
    fx->vf24(h->normal);
    fx->vf2C(h->f08);
    fx->vf08();
    m_count++;
    m_98 = ((unsigned int)(*(void**)fx) >> 2) & 0xffff;
    m_9c = h->f08;
}
