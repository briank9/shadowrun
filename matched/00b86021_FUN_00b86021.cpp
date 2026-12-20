// STATUS: 4.7% (new file from disassembly) variant equality switch on type 1..10
// FUNCTION: 00b86021
// FLAGS: /O1 /Gy
#include <wchar.h>
struct VariantVtbl {
    char pad[0x18];
    int (__stdcall *cmp)(const void* a, const void* b, int flags);
};
struct Variant {
    int type;
    union {
        int i;
        float f;
        const wchar_t* s;
        float v[4];
        const void* p;
    };
    const VariantVtbl* vt;
};

int __stdcall Variant_Equals(const Variant* a, const Variant* b) {
    if (a->type != b->type) {
        return 0;
    }
    switch (a->type) {
    case 1:
    case 2:
        return a->i == b->i;
    case 3:
        return a->f == b->f;
    case 4:
        if (!a->s && !b->s) return 1;
        if (!a->s && b->s && b->s[0] == 0) return 1;
        if (!b->s && a->s && a->s[0] == 0) return 1;
        if (!a->s || !b->s) return 0;
        return wcscmp(a->s, b->s) == 0;
    case 5:
        return a->v[0] == b->v[0] && a->v[1] == b->v[1] && a->v[2] == b->v[2];
    case 6:
        return a->v[0] == b->v[0] && a->v[1] == b->v[1] && a->v[2] == b->v[2] && a->v[3] == b->v[3];
    case 10:
        if (a->vt && a->vt->cmp) {
            return a->vt->cmp(a->p, b->p, 0);
        }
        return 0;
    default:
        return 0;
    }
}
