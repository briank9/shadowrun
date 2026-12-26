// STATUS: MATCH
// FUNCTION: 00b86021
// FLAGS: /O1 /Gy /Oi
// DOES: [UI] Compares two property values of the same type; an empty text and no text count as equal.
// NAME: XuiValue_Equals
#include <string.h>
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
        struct { const void* p; const VariantVtbl* vt; };
    };
};

int __stdcall Variant_Equals(const Variant* a, const Variant* b) {
    if (a->type == b->type) {
    switch (a->type) {
    case 1:
    case 2:
    case 3:
    case 6:
        if (a->i == b->i) return 1;
        break;
    case 4:
        return a->f == b->f;
    case 5:
        if (!a->s && !b->s) return 1;
        if (!a->s && b->s && !*b->s) return 1;
        if (!b->s && a->s && !*a->s) return 1;
        if (!a->s || !b->s) return 0;
        return wcscmp(a->s, b->s) == 0;
    case 7:
        return a->v[0] == b->v[0] && a->v[1] == b->v[1] && a->v[2] == b->v[2];
    case 8:
        return a->v[0] == b->v[0] && a->v[1] == b->v[1] && a->v[2] == b->v[2] && a->v[3] == b->v[3];
    case 9:
        break;
    case 10:
        if (a->vt && a->vt->cmp)
            return a->vt->cmp(a->p, b->p, 0);
        return 0;
    }
    }
    return 0;
}
